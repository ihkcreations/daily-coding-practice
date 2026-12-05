#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <stdexcept>

class Lexer {
  std::string src;
  size_t pos;
public:
  Lexer(const std::string& s) : src(s), pos(0) {}
  char peek() const {
    if (pos >= src.size()) return '\0';
    return src[pos];
  }
  char get() {
    if (pos >= src.size()) return '\0';
    return src[pos++];
  }
};

double parseExpression(Lexer& lex);

double parseFactor(Lexer& lex) {
  while (std::isspace(lex.peek())) {
    lex.get();
  }
  char c = lex.peek();
  if (c == '(') {
    lex.get();
    double val = parseExpression(lex);
    while (std::isspace(lex.peek())) {
      lex.get();
    }
    if (lex.get() != ')') {
      throw std::runtime_error("Missing closing parenthesis");
    }
    return val;
  }
  if (c == '+') {
    lex.get();
    return parseFactor(lex);
  }
  if (c == '-') {
    lex.get();
    return -parseFactor(lex);
  }
  if (std::isdigit(c) || c == '.') {
    std::string num;
    while (std::isdigit(lex.peek()) || lex.peek() == '.') {
      num += lex.get();
    }
    return std::stod(num);
  }
  throw std::runtime_error("Unexpected character in expression");
}

double parseTerm(Lexer& lex) {
  double val = parseFactor(lex);
  while (true) {
    while (std::isspace(lex.peek())) {
      lex.get();
    }
    char op = lex.peek();
    if (op == '*' || op == '/') {
      lex.get();
      double nextVal = parseFactor(lex);
      if (op == '*') {
        val *= nextVal;
      } else {
        if (nextVal == 0.0) {
          throw std::runtime_error("Division by zero");
        }
        val /= nextVal;
      }
    } else {
      break;
    }
  }
  return val;
}

double parseExpression(Lexer& lex) {
  double val = parseTerm(lex);
  while (true) {
    while (std::isspace(lex.peek())) {
      lex.get();
    }
    char op = lex.peek();
    if (op == '+' || op == '-') {
      lex.get();
      double nextVal = parseTerm(lex);
      if (op == '+') {
        val += nextVal;
      } else {
        val -= nextVal;
      }
    } else {
      break;
    }
  }
  return val;
}

double evaluate(const std::string& expr) {
  Lexer lex(expr);
  double result = parseExpression(lex);
  while (std::isspace(lex.peek())) {
    lex.get();
  }
  if (lex.peek() != '\0') {
    throw std::runtime_error("Unexpected extra characters");
  }
  return result;
}

int main() {
  std::vector<std::string> samples = {
    "3 + 5 * (2 - 8)",
    "-2 * (3 + 4) / 2",
    "10.5 + 2.5 * 4",
    "(1 + 2) * (3 + 4)",
    "100 / (5 + 5) - 3"
  };

  for (const auto& s : samples) {
    std::cout << "Expr: " << s << "\n";
    try {
      double res = evaluate(s);
      std::cout << "Result: " << res << "\n\n";
    } catch (const std::exception& e) {
      std::cout << "Error: " << e.what() << "\n\n";
    }
  }

  return 0;
}

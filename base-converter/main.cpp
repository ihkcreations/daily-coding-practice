#include <iostream>
#include <string>
#include <vector>

std::string to_binary(unsigned long long n) {
  if (n == 0) return "0";
  std::string s = "";
  while (n > 0) {
    s = (n % 2 == 0 ? "0" : "1") + s;
    n /= 2;
  }
  return s;
}

std::string to_octal(unsigned long long n) {
  if (n == 0) return "0";
  std::string s = "";
  char digits[] = {'0', '1', '2', '3', '4', '5', '6', '7'};
  while (n > 0) {
    s = digits[n % 8] + s;
    n /= 8;
  }
  return s;
}

std::string to_hex(unsigned long long n) {
  if (n == 0) return "0";
  std::string s = "";
  char digits[] = {'0', '1', '2', '3', '4', '5', '6', '7',
                   '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
  while (n > 0) {
    s = digits[n % 16] + s;
    n /= 16;
  }
  return s;
}

void convert_and_print(unsigned long long n) {
  std::cout << "Decimal:     " << n << "\n";
  std::cout << "Binary:      " << to_binary(n) << "\n";
  std::cout << "Octal:       " << to_octal(n) << "\n";
  std::cout << "Hexadecimal: " << to_hex(n) << "\n";
  std::cout << "------------------------\n";
}

int main() {
  std::vector<unsigned long long> samples = {0, 5, 42, 255, 1024, 65535};
  for (size_t i = 0; i < samples.size(); ++i) {
    convert_and_print(samples[i]);
  }
  return 0;
}

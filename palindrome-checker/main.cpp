#include <iostream>
#include <string>
#include <algorithm>

bool is_palindrome(const std::string& text) {
  std::string cleaned = "";
  for (char c : text) {
    if (std::isalnum(static_cast<unsigned char>(c))) {
      cleaned += std::tolower(static_cast<unsigned char>(c));
    }
  }
  std::string reversed = cleaned;
  std::reverse(reversed.begin(), reversed.end());
  return cleaned == reversed;
}

void test(const std::string& text) {
  bool result = is_palindrome(text);
  std::cout << "Text: \"" << text << "\" -> "
            << (result ? "Palindrome" : "Not a palindrome")
            << std::endl;
}

int main() {
  test("Racecar");
  test("A man, a plan, a canal: Panama");
  test("Hello, World!");
  test("Was it a car or a cat I saw?");
  return 0;
}

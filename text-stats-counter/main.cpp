#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Stats {
  int vowels;
  int consonants;
  int words;
};

Stats analyzeText(const std::string& text) {
  Stats stats = {0, 0, 0};
  bool inWord = false;
  for (char c : text) {
    char lower = std::tolower(c);
    if (lower >= 'a' && lower <= 'z') {
      if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
        stats.vowels++;
      } else {
        stats.consonants++;
      }
    }
    if (std::isspace(c)) {
      inWord = false;
    } else if (!inWord) {
      inWord = true;
      stats.words++;
    }
  }
  return stats;
}

int main() {
  std::vector<std::string> samples = {
    "Hello world from C++",
    "The quick brown fox jumps over the lazy dog.",
    "AEIOUaeiou 123456"
  };
  for (size_t i = 0; i < samples.size(); ++i) {
    Stats s = analyzeText(samples[i]);
    std::cout << "Sample " << (i + 1) << ": \"" << samples[i] << "\"\n";
    std::cout << "  Vowels:     " << s.vowels << "\n";
    std::cout << "  Consonants: " << s.consonants << "\n";
    std::cout << "  Words:      " << s.words << "\n\n";
  }
  return 0;
}

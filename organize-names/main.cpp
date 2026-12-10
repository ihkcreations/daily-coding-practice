#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <sstream>

void printNames(const std::string& title, const std::vector<std::string>& names) {
  std::cout << title << std::endl;
  for (const auto& name : names) {
    std::cout << "  " << name << std::endl;
  }
  std::cout << std::endl;
}

int main() {
  std::string rawData = "Zack Smith\nAlice Johnson\nCharlie Brown\nBob Marley\nDiana Prince";
  std::vector<std::string> names;
  std::stringstream ss(rawData);
  std::string line;
  while (std::getline(ss, line)) {
    names.push_back(line);
  }
  printNames("Original Names:", names);
  std::sort(names.begin(), names.end());
  printNames("Alphabetized Names:", names);
  return 0;
}

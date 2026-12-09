#include <iostream>
#include <vector>

std::vector<long long> generate_fibonacci(int n) {
  std::vector<long long> fib;
  if (n <= 0) {
    return fib;
  }
  fib.push_back(0);
  if (n == 1) {
    return fib;
  }
  fib.push_back(1);
  for (int i = 2; i < n; ++i) {
    long long next_val = fib[i - 1] + fib[i - 2];
    fib.push_back(next_val);
  }
  return fib;
}

void print_sequence(int n) {
  std::vector<long long> seq = generate_fibonacci(n);
  std::cout << "Terms (" << n << "): ";
  for (size_t i = 0; i < seq.size(); ++i) {
    std::cout << seq[i];
    if (i + 1 < seq.size()) {
      std::cout << " ";
    }
  }
  std::cout << std::endl;
}

int main() {
  print_sequence(1);
  print_sequence(5);
  print_sequence(10);
  print_sequence(15);
  return 0;
}

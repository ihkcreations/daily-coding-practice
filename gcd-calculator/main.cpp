#include <iostream>

int compute_gcd(int a, int b) {
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}

int main() {
  int test_cases[][2] = {
    {48, 18},
    {101, 10},
    {0, 5},
    {-24, -36},
    {270, 192}
  };
  for (int i = 0; i < 5; ++i) {
    int a = test_cases[i][0];
    int b = test_cases[i][1];
    std::cout << "GCD(" << a << ", " << b << ") = "
              << compute_gcd(a < 0 ? -a : a, b < 0 ? -b : b)
              << std::endl;
  }
  return 0;
}

#include <iostream>
#include <cmath>
#include <complex>
#include <iomanip>

void solve_quadratic(double a, double b, double c) {
  std::cout << std::fixed << std::setprecision(2);
  std::cout << "Equation: " << a << "x^2 + " << b << "x + " << c << " = 0\n";
  if (a == 0.0) {
    if (b == 0.0) {
      if (c == 0.0) {
        std::cout << "Result: Infinite solutions\n\n";
      } else {
        std::cout << "Result: No solution\n\n";
      }
    } else {
      double root = -c / b;
      std::cout << "Result: Linear root x = " << root << "\n\n";
    }
    return;
  }
  double discriminant = b * b - 4.0 * a * c;
  if (discriminant > 0.0) {
    double root1 = (-b + std::sqrt(discriminant)) / (2.0 * a);
    double root2 = (-b - std::sqrt(discriminant)) / (2.0 * a);
    std::cout << "Result: Two distinct real roots\n";
    std::cout << "x1 = " << root1 << "\n";
    std::cout << "x2 = " << root2 << "\n\n";
  } else if (discriminant == 0.0) {
    double root = -b / (2.0 * a);
    std::cout << "Result: One repeated real root\n";
    std::cout << "x1 = x2 = " << root << "\n\n";
  } else {
    std::complex<double> complex_a(a, 0.0);
    std::complex<double> complex_b(b, 0.0);
    std::complex<double> complex_disc(discriminant, 0.0);
    std::complex<double> root1 = (-complex_b + std::sqrt(complex_disc)) / (2.0 * complex_a);
    std::complex<double> root2 = (-complex_b - std::sqrt(complex_disc)) / (2.0 * complex_a);
    std::cout << "Result: Two complex conjugate roots\n";
    std::cout << "x1 = " << root1.real() << " + " << root1.imag() << "i\n";
    std::cout << "x2 = " << root2.real() << " + " << root2.imag() << "i\n\n";
  }
}

int main() {
  std::cout << "Quadratic Equation Solver\n";
  std::cout << "=========================\n\n";
  solve_quadratic(1.0, -3.0, 2.0);
  solve_quadratic(1.0, -2.0, 1.0);
  solve_quadratic(1.0, 2.0, 5.0);
  solve_quadratic(0.0, 4.0, -8.0);
  return 0;
}

#include "tracker.h"
#include <iostream>
#include <iomanip>
void Tracker::addExpense(const std::string& date, const std::string& category, double amount) {
  Expense e{date, category, amount};
  expenses.push_back(e);
}
double Tracker::getTotal() const {
  double sum = 0.0;
  for (const auto& e : expenses) {
    sum += e.amount;
  }
  return sum;
}
void Tracker::printAll() const {
  std::cout << std::left << std::setw(12) << "Date"
            << std::setw(15) << "Category"
            << std::right << std::setw(10) << "Amount" << std::endl;
  std::cout << std::string(37, '-') << std::endl;
  for (const auto& e : expenses) {
    std::cout << std::left << std::setw(12) << e.date
              << std::setw(15) << e.category
              << std::right << std::setw(10) << std::fixed << std::setprecision(2) << e.amount
              << std::endl;
  }
}

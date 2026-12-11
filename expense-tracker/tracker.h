#ifndef TRACKER_H
#define TRACKER_H
#include <vector>
#include <string>
#include "expense.h"
class Tracker {
  private:
    std::vector<Expense> expenses;
  public:
    void addExpense(const std::string& date, const std::string& category, double amount);
    double getTotal() const;
    void printAll() const;
};
#endif

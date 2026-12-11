#ifndef EXPENSE_H
#define EXPENSE_H
#include <string>
struct Expense {
  std::string date;
  std::string category;
  double amount;
};
#endif

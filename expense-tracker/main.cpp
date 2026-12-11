#include <iostream>
#include "tracker.h"
int main() {
  Tracker myTracker;
  myTracker.addExpense("2023-10-01", "Food", 45.50);
  myTracker.addExpense("2023-10-02", "Transport", 12.75);
  myTracker.addExpense("2023-10-03", "Utilities", 120.00);
  myTracker.addExpense("2023-10-04", "Food", 18.25);
  std::cout << "Personal Daily Expenses:" << std::endl;
  myTracker.printAll();
  std::cout << std::endl;
  std::cout << "Total Spending: $" << myTracker.getTotal() << std::endl;
  return 0;
}

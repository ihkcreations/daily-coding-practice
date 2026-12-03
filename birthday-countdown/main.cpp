#include <iostream>
#include <vector>
#include <string>

struct Date {
  int year;
  int month;
  int day;
};

bool is_leap_year(int year) {
  if (year % 4 != 0) return false;
  if (year % 100 != 0) return true;
  return year % 400 == 0;
}

int days_in_month(int year, int month) {
  const int days[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
  if (month == 2 && is_leap_year(year)) {
    return 29;
  }
  return days[month - 1];
}

int date_to_day_number(const Date& d) {
  int days = d.day;
  for (int m = 1; m < d.month; ++m) {
    days += days_in_month(d.year, m);
  }
  return days;
}

int days_until_birthday(const Date& today, const Date& bday) {
  Date next_bday = { today.year, bday.month, bday.day };
  int today_num = date_to_day_number(today);
  int bday_num = date_to_day_number(next_bday);
  if (today_num == bday_num) {
    return 0;
  }
  if (today_num < bday_num) {
    return bday_num - today_num;
  }
  int year_days = is_leap_year(today.year) ? 366 : 365;
  int days_left = year_days - today_num;
  Date next_year_bday = { today.year + 1, bday.month, bday.day };
  return days_left + date_to_day_number(next_year_bday);
}

struct TestCase {
  Date today;
  Date bday;
  std::string label;
};

int main() {
  std::vector<TestCase> cases = {
    {{2023, 5, 10}, {2023, 11, 25}, "Later this year"},
    {{2023, 11, 25}, {2023, 11, 25}, "Today"},
    {{2023, 12, 1}, {2023, 5, 10}, "Passed this year"},
    {{2024, 2, 28}, {2000, 2, 29}, "Leap year birthday"}
  };
  for (const auto& tc : cases) {
    int days = days_until_birthday(tc.today, tc.bday);
    std::cout << tc.label << ": " << days << " days until birthday.\n";
  }
  return 0;
}

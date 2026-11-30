#include <algorithm>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <random>
#include <vector>

struct Stats {
  int count;
  int min_val;
  int max_val;
  double mean;
  double median;
};

Stats calculate_stats(std::vector<int>& rolls) {
  Stats s;
  s.count = rolls.size();
  if (s.count == 0) {
    return {0, 0, 0, 0.0, 0.0};
  }
  std::sort(rolls.begin(), rolls.end());
  s.min_val = rolls.front();
  s.max_val = rolls.back();
  long long sum = std::accumulate(rolls.begin(), rolls.end(), 0LL);
  s.mean = static_cast<double>(sum) / s.count;
  if (s.count % 2 == 0) {
    s.median = static_cast<double>(rolls[s.count / 2 - 1] + rolls[s.count / 2]) / 2.0;
  } else {
    s.median = rolls[s.count / 2];
  }
  return s;
}

void run_trial(int num_dice, int num_sides, int trials) {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<int> dist(1, num_sides);
  std::vector<int> results;
  results.reserve(trials);
  for (int i = 0; i < trials; ++i) {
    int sum = 0;
    for (int d = 0; d < num_dice; ++d) {
      sum += dist(gen);
    }
    results.push_back(sum);
  }
  Stats s = calculate_stats(results);
  std::cout << "Trial: " << num_dice << "d" << num_sides << " x " << trials << " rolls\n";
  std::cout << "  Min:    " << s.min_val << "\n";
  std::cout << "  Max:    " << s.max_val << "\n";
  std::cout << "  Mean:   " << std::fixed << std::setprecision(2) << s.mean << "\n";
  std::cout << "  Median: " << s.median << "\n\n";
}

int main() {
  std::cout << "=== Dice Statistics Simulator ===\n\n";
  run_trial(1, 6, 1000);
  run_trial(2, 6, 1000);
  run_trial(3, 20, 5000);
  return 0;
}

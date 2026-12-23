#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_minimum_platforms_sweep_d73 {

PlatformReport minimum_platforms(const std::vector<TrainInterval>& trains) {
    PlatformReport report{0, trains.size(), false};
    for (const TrainInterval& train : trains) {
        if (train.arrival > train.departure) return report;
    }
    if (trains.empty()) {
        report.valid = true;
        return report;
    }
    std::vector<std::pair<long long, int>> events;
    events.reserve(trains.size() * 2U);
    for (const TrainInterval& train : trains) {
        events.emplace_back(train.arrival, 1);
        events.emplace_back(train.departure, -1);
    }
    std::sort(events.begin(), events.end(),
              [](const std::pair<long long, int>& a, const std::pair<long long, int>& b) {
                  if (a.first != b.first) return a.first < b.first;
                  return a.second < b.second;
              });
    int current = 0;
    int best = 0;
    for (const std::pair<long long, int>& event : events) {
        current += event.second;
        if (current > best) best = current;
    }
    report.platforms = best;
    report.valid = true;
    return report;
}

int minimum_platforms_bruteforce(const std::vector<TrainInterval>& trains) {
    for (const TrainInterval& train : trains) {
        if (train.arrival > train.departure) return -1;
    }
    int best = 0;
    for (const TrainInterval& train : trains) {
        const long long time = train.arrival;
        int active = 0;
        for (const TrainInterval& other : trains) {
            if (other.arrival <= time && time < other.departure) ++active;
        }
        if (active > best) best = active;
    }
    return best;
}

} // namespace codes_minimum_platforms_sweep_d73

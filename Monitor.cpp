#include "Monitor.h"
#include <iostream>

void Monitor::record(const std::string& callName, long timeTaken) {
    totalTime[callName] += timeTaken;
    count[callName]++;
}

void Monitor::displayStats() {
    std::cout << "\n--- System Call Performance Report ---\n";
    for (auto &entry : totalTime) {
        double avg = (double)entry.second / count[entry.first];
        std::cout << entry.first << " => Average Time: " << avg << " ms\n";
    }
}

std::map<std::string, long> Monitor::getAverageTimes() {
    std::map<std::string, long> avg;
    for (auto &entry : totalTime) {
        avg[entry.first] = entry.second / count[entry.first];
    }
    return avg;
}

#include "Optimizer.h"
#include <iostream>

void Optimizer::analyze(const std::map<std::string, long>& avgTimes) {
    std::cout << "\n--- AI Optimization Suggestions ---\n";

    for (auto &entry : avgTimes) {
        std::string callName = entry.first;
        long avg = entry.second;

        if (avg > 150)
            std::cout << callName << ": Very slow. Suggest: Caching or splitting workload.\n";
        else if (avg > 80)
            std::cout << callName << ": Moderate. Suggest: Check I/O efficiency.\n";
        else
            std::cout << callName << ": Running efficiently.\n";
    }
}

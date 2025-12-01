#ifndef SYSTEMCALLSIMULATOR_H
#define SYSTEMCALLSIMULATOR_H

#include <string>
#include <chrono>

class SystemCallSimulator {
public:
    long simulateCall(const std::string& callName);
};

#endif

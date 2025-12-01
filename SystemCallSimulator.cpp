#include "SystemCallSimulator.h"
#include <thread>
#include <random>

long SystemCallSimulator::simulateCall(const std::string& callName) {
    int delay = rand() % 190 + 10;
    std::this_thread::sleep_for(std::chrono::milliseconds(delay));
    return delay;
}

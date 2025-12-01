#include <iostream>
#include <vector>
#include <ctime>

#include "SystemCallSimulator.h"
#include "Monitor.h"
#include "Optimizer.h"

int main() {
    srand(time(0));

    SystemCallSimulator sim;
    Monitor mon;
    Optimizer opt;

    std::vector<std::string> calls = {
        "read_file",
        "write_file",
        "open_socket",
        "close_socket"
    };

    std::cout << "\nAI Enhanced System Call Optimization\n";
    std::cout << "------------------------------------\n";

    for (int i = 0; i < 10; i++) {
        for (auto &c : calls) {
            long timeTaken = sim.simulateCall(c);
            mon.record(c, timeTaken);
        }
    }

    mon.displayStats();
    opt.analyze(mon.getAverageTimes());

    return 0;
}

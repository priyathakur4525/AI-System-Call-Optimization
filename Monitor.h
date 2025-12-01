#ifndef MONITOR_H
#define MONITOR_H

#include <string>
#include <map>

class Monitor {
private:
    std::map<std::string, long> totalTime;
    std::map<std::string, int> count;

public:
    void record(const std::string& callName, long timeTaken);
    void displayStats();
    std::map<std::string, long> getAverageTimes();
};

#endif

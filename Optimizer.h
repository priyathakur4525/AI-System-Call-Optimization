#ifndef OPTIMIZER_H
#define OPTIMIZER_H

#include <string>
#include <map>

class Optimizer {
public:
    void analyze(const std::map<std::string, long>& avgTimes);
};

#endif

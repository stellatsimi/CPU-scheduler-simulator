#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "process.h"
#include <vector>

class Scheduler{
public:
    void fcfs(std::vector<Process> processes);
    void roundRobin(std::vector<Process> processes, int time_quantum);
};

struct Execution { // Structure to represent an execution of a process for the Gantt chart
    int pid;
    int start;
    int end;
};

#endif // SCHEDULER_H
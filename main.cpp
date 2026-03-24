#include <iostream>
#include "scheduler.h"
#include <vector>


int main() {
    std::vector<Process> processes = {
        Process(1, 5, 0),
        Process(2, 3, 1),
        Process(3, 8, 2)
    };

    Scheduler scheduler; 
    std::cout << "First-Come-First-Serve Scheduling:" << std::endl;
    scheduler.fcfs(processes);

    std::cout << "\nRound Robin Scheduling (Quantum = 2):" << std::endl;
    scheduler.roundRobin(processes, 2);

    return 0;
}
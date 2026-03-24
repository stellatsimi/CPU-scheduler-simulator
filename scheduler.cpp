#include "scheduler.h"
#include <iostream>

void Scheduler::fcfs(std::vector<Process> processes){
    int time = 0;
    for(const auto& process: processes){
        if(time < process.arrival_time){ // If the process arrives after the current time, move the time forward
            time = process.arrival_time;
        }
        std::cout << "Process " << process.pid << " starts at time " << time << std::endl;
    
    time += process.burst_time; // Move the time forward by the burst time of the process
    std:: cout << "Process " << process.pid << " finishes at time " << time << std::endl;
    }
}

void Scheduler::roundRobin(std::vector<Process> processes, int quantum){
    int time = 0;
    bool done = false;

    while(!done){
        done = true; // Assume all processes are done unless we find one that is not
        for(auto& process: processes){
            if(process.remaininig_time > 0){ // If the process still has remaining time
                done = false; // We found a process that is not done
                if(process.arrival_time <= time){ // If the process has arrived
                    if(process.remaininig_time > quantum){ // If the remaining time is greater than the quantum
                        std::cout << "Process " << process.pid << " runs from time " << time << " to " << time + quantum << std::endl;
                        time += quantum; // Move the time forward by the quantum
                        process.remaininig_time -= quantum; // Decrease the remaining time by the quantum
                    } else { // If the remaining time is less than or equal to the quantum
                        std::cout << "Process " << process.pid << " runs from time " << time << " to " << time + process.remaininig_time << std::endl;
                        time += process.remaininig_time; // Move the time forward by the remaining time
                        process.remaininig_time = 0; // The process is now finished
                    }
                }
            }
        }
    }
}

void printGanttChart(const std::vector<Execution>& timeline) {
    std::cout << "\nGantt Chart:\n";

    // πάνω γραμμή (processes)
    for (const auto& e : timeline) {
        std::cout << "| P" << e.pid << " ";
    }
    std::cout << "|\n";

    // κάτω γραμμή (χρόνοι)
    std::cout << timeline[0].start;

    for (const auto& e : timeline) {
        std::cout << "    " << e.end;
    }
    std::cout << "\n";
}
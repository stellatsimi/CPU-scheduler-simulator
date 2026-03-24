#ifndef PROCESS_H
#define PROCESS_H

class Process{
public:
    int pid;
    int arrival_time;
    int burst_time;
    int remaininig_time;

    Process(int pid, int burst, int arrival);

};
#endif // PROCESS_H
#include "process.h"

Process::Process(int id, int burst, int arrival){
    pid = id;
    burst_time = burst;
    arrival_time = arrival;
   remaininig_time = burst;

}
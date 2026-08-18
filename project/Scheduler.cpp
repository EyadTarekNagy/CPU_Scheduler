#include <vector>
#include <algorithm> // Required for sort
#include<queue>
#include"Process.cpp"
using namespace std;
class Scheduler {
public:
    Scheduler() {}


    void runFCFS(std::vector<Process>& processes) {
        // Use std::sort with the std namespace
        std::sort(processes.begin(), processes.end(), [](const Process& a, const Process& b) {
            return a.arrivalTime < b.arrivalTime;
        });

        int currentTime = 0;

        for (auto& p : processes) {
            if (currentTime < p.arrivalTime) {
                currentTime = p.arrivalTime;
            }

            currentTime += p.burstTime;
            p.completionTime = currentTime;

            p.turnAroundTime = p.completionTime - p.arrivalTime;
            p.waitingTime = p.turnAroundTime - p.burstTime;
        }
    } // end runFCFS
    /////////////////////////////////////////////////////////////////////////
    void runRoundRobin(vector<Process>& processes, int timeQuantum) {
        // Sort initially by Arrival Time
        sort(processes.begin(), processes.end(), [](const Process& a, const Process& b) {
            return a.arrivalTime < b.arrivalTime;
        });

        int n = processes.size();
        int currentTime = 0;
        int completedProcesses = 0;
        queue<int> readyQueue;
        vector<bool> inQueue(n, false);

        // Initialize remaining burst time
        for (int i = 0; i < n; i++) {
            processes[i].remainingBurstTime = processes[i].burstTime;
        }

        // Set time to the first arriving process
        if (n > 0) currentTime = processes[0].arrivalTime;

        int index = 0;
        // Push all processes that have arrived by 'currentTime' to the ready queue
        while (index < n && processes[index].arrivalTime <= currentTime) {
            readyQueue.push(index);
            inQueue[index] = true;
            index++;
        }

        while (completedProcesses < n) {
            if (readyQueue.empty()) {
                // CPU is idle, advance time to the next process's arrival
                if (index < n) {
                    currentTime = processes[index].arrivalTime;
                    while (index < n && processes[index].arrivalTime <= currentTime) {
                        readyQueue.push(index);
                        inQueue[index] = true;
                        index++;
                    }
                }
                continue;
            }

            // Get the process at the front of the queue
            int i = readyQueue.front();
            readyQueue.pop();

            // Determine execution time (either the full quantum or whatever burst time is left)
            int executeTime = min(timeQuantum, processes[i].remainingBurstTime);

            currentTime += executeTime;
            processes[i].remainingBurstTime -= executeTime;

            // While this process was executing, check if any new processes arrived
            while (index < n && processes[index].arrivalTime <= currentTime) {
                readyQueue.push(index);
                inQueue[index] = true;
                index++;
            }

            // If the current process still has burst time remaining, put it back in the queue
            if (processes[i].remainingBurstTime > 0) {
                readyQueue.push(i);
            } else {
                // Process is finished
                completedProcesses++;
                processes[i].completionTime = currentTime;
                processes[i].turnAroundTime = processes[i].completionTime - processes[i].arrivalTime;
                processes[i].waitingTime = processes[i].turnAroundTime - processes[i].burstTime;
            }
        }
    }
    //////////////////////////////////////////////////
    void SJF_Preemptive(vector<Process>& processes){
        int n = processes.size() ;  //number of processes
        int Total_Wating_Time=0 ,Total_TurnAround_Time=0;

        int completed = 0 ;
        int current_time =0 ;

        // initailly Remaining  = total burst
        for (int i = 0; i < n; i++)
            processes[i].remainingBurstTime = processes[i].burstTime;


        while (completed<n)
        {
            int indx = -1 ;
            int min_remaining = INT_MAX;

            for (int i = 0; i < n; i++)
            {
                if(processes[i].arrivalTime<=current_time && processes[i].remainingBurstTime > 0)
                    if(processes[i].remainingBurstTime < min_remaining)
                    {
                        min_remaining =processes[i].remainingBurstTime;
                        indx = i ;
                    }
            }

            // No processes (CPU idle)
            if(indx == -1){
                current_time++ ;
                continue;
            }

            processes[indx].remainingBurstTime--;
            current_time++;

            if(processes[indx].remainingBurstTime == 0)
            {
                processes[indx].completionTime = current_time;
                completed++ ;
            }
        }


    }
    // SJF Non Preemtive algo
    void SJF_NonPreemtive(vector<Process>& processes){
        int n = processes.size() ;  //number of processes
        int Total_Wating_Time=0 ,Total_TurnAround_Time=0;

        vector<bool> done(n,false);

        int completed = 0 ;
        int current_time =0 ;

        while (completed < n)
        {
            int indx = -1 ;
            int min_burst = INT_MAX;

            //choose shortest process from Arrival Processes
            for(int i = 0 ; i<n ; i++)
            {
                if(done[i] == false && processes[i].arrivalTime<=current_time)
                    if(processes[i].burstTime < min_burst){
                        min_burst = processes[i].burstTime ;
                        indx = i ;
                    }
            }

            // No processes (CPU idle)
            if(indx == -1){
                current_time++ ;
                continue;
            }

            // Calc Finish time for each process
            processes[indx].completionTime = current_time + processes[indx].burstTime;
            current_time = processes[indx].completionTime;

            done[indx] = true ;
            completed++ ;
        }

        // Calc Wating time ,TurnAround time for each process
        // TurnAround time = Finish - Arrival --- Wating time = Finish - Arrival - burst
        for(int i = 0; i < n; i++)
        {
            processes[i].turnAroundTime = processes[i].completionTime - processes[i].arrivalTime;

            processes[i].waitingTime = processes[i].completionTime - processes[i].arrivalTime - processes[i].burstTime;

            Total_Wating_Time += processes[i].waitingTime;
            Total_TurnAround_Time += processes[i].turnAroundTime;

        }
        float Avg_WT = (float)Total_Wating_Time / n;
        float Avg_TAT = (float)Total_TurnAround_Time / n;

    }
}; // <--- DO NOT FORGET THIS

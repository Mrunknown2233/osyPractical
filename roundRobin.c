#include <stdio.h>

int main() {
        int n,i,quantum;
        float avg_wt = 0 , avg_tat = 0;
        printf("enter the no. of proccesses\n");
        scanf("%d",&n);

        int rem_time[n],wait_time[n],tat[n],bt[n];
        printf("enter burst time of each process\n");
        for(i=0;i<n;i++){
                scanf("%d",&bt[i]);
                rem_time[i] = bt[i];
        }

        printf("enter the quantum time\n");
        scanf("%d",&quantum);

        int total_time = 0;

        while(1){
                int done = 1;
                for (i=0;i<n;i++){
                        if(rem_time[i]>0){
                                done = 0;
                                if(rem_time[i] > quantum){
                                        total_time+= quantum;
                                        rem_time[i] -= quantum;
                                }
                                else{
                                        total_time += rem_time[i];
                                        wait_time[i] = total_time - bt[i];
                                        rem_time[i] = 0;
                                }
                        }
                }
                if(done == 1){
                        break;
                }
        }

        for(i=0;i<n;i++){
                tat[i] = wait_time[i] + bt[i];
                avg_wt+= wait_time[i];
                avg_tat += tat[i];
        }

        printf("the average wait time is:%f\n", avg_wt/n);
        printf("the average turnaround time is %f\n", avg_tat/n);
        return 0;
}
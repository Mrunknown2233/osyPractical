#include <stdio.h>

int main(){
        int n,i,j;
        printf("enter the no. of proccesses\n");
        scanf("%d",&n);

        int BT[n],WT[n],TAT[n],PR[n];
        float avg_wt = 0, avg_tat= 0;

        printf("enter the burst time and priority of each process\n(lower priority no = higher priority");
        for(i=0;i<n;i++){
                scanf("%d %d",&BT[i],&PR[i]);
        }

        for(i=0;i<n-1;i++){
                for(j=1;j<n;j++){
                        if(PR[i]>PR[j]){
                                int temp = PR[i];
                                PR[i] = PR[j];
                                PR[j] = temp;

                                temp = BT[i];
                                BT[i] = BT[j];
                                BT[j] = temp;
                        }
                }
        }

        WT[0] = 0;
        for(i=1;i<n;i++){
                WT[i] = 0;
                for(j=0;j<i;j++){
                        WT[i] +=BT[j];
                }
        }

        for(i=0;i<n;i++){
                TAT[i] = WT[i] + BT[i];
                avg_wt += WT[i];
                avg_tat += TAT[i];
        }
        printf("average waiting time is: %.2f\n",avg_wt/n);
        printf("average turn-around time is %.2f\n",avg_tat/n);
        return 0;
}
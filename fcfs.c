#include <stdio.h>
int main() {
    int n, i;
    float avg_wait = 0, avg_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int burst_time[n], wait_time[n], tat[n];

    printf("Enter burst time for each process:\n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i + 1);
        scanf("%d", &burst_time[i]);
    }

    // Waiting time for first process is 0
    wait_time[0] = 0;

    // Calculate waiting time for each process
    for (i = 1; i < n; i++) {
        wait_time[i] = 0;
        for (int j = 0; j < i; j++)
            wait_time[i] += burst_time[j];
    }

    // Calculate turnaround time and averages
    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++) {
        tat[i] = burst_time[i] + wait_time[i];
        avg_wait += wait_time[i];
        avg_tat += tat[i];
        printf("P%d\t\t%d\t\t%d\t\t%d\n", i + 1, burst_time[i], wait_time[i], tat[i]);
    }

    avg_wait /= n;
    avg_tat /= n;

    printf("\nAverage Waiting Time: %.2f", avg_wait);
    printf("\nAverage Turnaround Time: %.2f\n", avg_tat);
    return 0;
}

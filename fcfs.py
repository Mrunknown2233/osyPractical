n = int(input("Enter number of processes: "))

burst_time = []
wait_time = [0] * n
tat = [0] * n

print("Enter burst time for each process:")
for i in range(n):
    bt = int(input(f"P{i+1}: "))
    burst_time.append(bt)

for i in range(1, n):
    wait_time[i] = wait_time[i-1] + burst_time[i-1]

for i in range(n):
    tat[i] = burst_time[i] + wait_time[i]

print("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time")
for i in range(n):
    print(f"P{i+1}\t\t{burst_time[i]}\t\t{wait_time[i]}\t\t{tat[i]}")

avg_wait = sum(wait_time) / n
avg_tat = sum(tat) / n

print(f"\nAverage Waiting Time: {avg_wait:.2f}")
print(f"Average Turnaround Time: {avg_tat:.2f}")

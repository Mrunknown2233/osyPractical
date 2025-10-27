n = int(input("Enter the number of processes: "))

bt = []
rem_time = []
wait_time = [0] * n
tat = [0] * n
avg_wt = 0
avg_tat = 0

print("Enter burst time of each process:")
for i in range(n):
    bt_i = int(input())
    bt.append(bt_i)
    rem_time.append(bt_i)

quantum = int(input("Enter the quantum time: "))

total_time = 0

while True:
    done = True
    for i in range(n):
        if rem_time[i] > 0:
            done = False
            if rem_time[i] > quantum:
                total_time += quantum
                rem_time[i] -= quantum
            else:
                total_time += rem_time[i]
                wait_time[i] = total_time - bt[i]
                rem_time[i] = 0
    if done:
        break

for i in range(n):
    tat[i] = wait_time[i] + bt[i]
    avg_wt += wait_time[i]
    avg_tat += tat[i]

print(f"The average waiting time is: {avg_wt / n:.2f}")
print(f"The average turnaround time is: {avg_tat / n:.2f}")

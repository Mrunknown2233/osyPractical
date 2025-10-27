n = int(input("Enter the number of processes: "))

BT = []
PR = []
WT = [0] * n
TAT = [0] * n
avg_wt = 0
avg_tat = 0

print("Enter the burst time and priority of each process (lower number = higher priority):")
for i in range(n):
    bt, pr = map(int, input().split())
    BT.append(bt)
    PR.append(pr)

for i in range(n - 1):
    for j in range(i + 1, n):
        if PR[i] > PR[j]:
            PR[i], PR[j] = PR[j], PR[i]
            BT[i], BT[j] = BT[j], BT[i]

for i in range(1, n):
    for j in range(i):
        WT[i] += BT[j]

for i in range(n):
    TAT[i] = WT[i] + BT[i]
    avg_wt += WT[i]
    avg_tat += TAT[i]

print(f"Average Waiting Time: {avg_wt / n:.2f}")
print(f"Average Turn-Around Time: {avg_tat / n:.2f}")

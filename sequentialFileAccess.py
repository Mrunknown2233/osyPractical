n = int(input("Enter number of files: "))
start = int(input("Enter starting block: "))
length = int(input("Enter length of each file: "))

print("\nFile\tBlocks Allocated")
for i in range(1, n + 1):
    print(f"F{i}\t", end="")
    for j in range(start, start + length):
        print(j, end=" ")
    print()
    start += length

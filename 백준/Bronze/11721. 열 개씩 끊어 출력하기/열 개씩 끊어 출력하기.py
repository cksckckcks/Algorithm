str = input()

for i in range(int(len(str) / 10) + 1):
    print(str[i * 10:i * 10 + 10])

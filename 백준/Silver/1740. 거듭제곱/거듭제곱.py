#N입력받고 2진수로 변환, 2진수를 3진수로 생각하고 10진수로 출력
N = int(input())
N = bin(N)[2:]
n = 0

for i in range(len(N)):
    if(int(N[i]) == 1):
        n += 3 ** (len(N) - i - 1)

print(n)


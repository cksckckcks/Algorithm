day = ['SUN', 'MON', 'TUE', 'WED', 'THU', 'FRI', 'SAT']
num = [31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
sum = 0

x, y = input().split()
x = int(x)
y = int(y)

for i in range(x-1):
    sum += num[i]

print(day[int((sum + y) % 7)])
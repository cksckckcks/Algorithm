N, K = map(int, input().split())

arr = [[0] * 4 for _ in range(N)]
cnt = 0

for i in range(N):
    arr[i][0], arr[i][1], arr[i][2], arr[i][3] = map(int, input().split())
    if arr[i][0] == K:
        k = i

for i in range(N):
    if k == i:
        continue

    elif arr[k][1] < arr[i][1]:
        cnt += 1
        
    elif arr[k][1] == arr[i][1] and arr[k][2] < arr[i][2]:
        cnt += 1
        
    elif arr[k][1] == arr[i][1] and arr[k][2] == arr[i][2] and arr[k][3] < arr[i][3]:
        cnt += 1
       

print(cnt + 1)
    
    
    
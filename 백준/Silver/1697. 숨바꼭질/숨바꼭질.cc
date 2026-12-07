#include <iostream>
#include <queue>

using namespace std;

int N, K, now;
int minTime[100001];

int bfs() {
    queue<int> q;
    
    q.push(N);
    
    while (!q.empty()) {
        now = q.front();
        q.pop();
        
        if (now == K)
            return minTime[now];
        
        if (now - 1 >= 0 && minTime[now - 1] == 0) {
            minTime[now - 1] = minTime[now] + 1;
            q.push(now - 1);
        }
        if (now + 1 <= 100000 && minTime[now + 1] == 0) {
            minTime[now + 1] = minTime[now] + 1;
            q.push(now + 1);
        }
        if (now * 2 <= 100000 && minTime[now * 2] == 0) {
            minTime[now * 2] = minTime[now] + 1;
            q.push(now * 2);
        }
    }
    return 0;
}

int main() {
    cin >> N >> K;
    
    cout << bfs() << '\n';
}
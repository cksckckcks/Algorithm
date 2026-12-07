#include <iostream>
#include <queue>
#include <utility>
#include <algorithm>

using namespace std;

queue <pair<int, pair<int, int>>> q;
char map[31][31][31];
bool visited[31][31][31];
int cnt[31][31][31];
int dx[6] = {0, 1, 0, -1, 0, 0};
int dy[6] = {1, 0, -1, 0, 0, 0};
int dz[6] = {0, 0, 0, 0, -1, 1};
int L, R, C, startX, startY, startZ, endX, endY, endZ;

void bfs(int x, int y, int z) {
    q.push({x, {y, z}});
    visited[x][y][z] = 1;

    while (q.empty() == 0) {
        int qX = q.front().first;
        int qY = q.front().second.first;
        int qZ = q.front().second.second;
        
        q.pop();
        
        if (qX == endX && qY == endY && qZ == endZ)
            return;
        
        visited[qX][qY][qZ] = 1;
        
        for (int i = 0; i < 6; i++) {
            int nextX = qX + dx[i];
            int nextY = qY + dy[i];
            int nextZ = qZ + dz[i];
            if ((map[nextX][nextY][nextZ] == '.' || map[nextX][nextY][nextZ] == 'E') && visited[nextX][nextY][nextZ] == 0) {
                q.push({nextX, {nextY, nextZ}});
                visited[nextX][nextY][nextZ] = 1;
                cnt[nextX][nextY][nextZ] = cnt[qX][qY][qZ] + 1;
            }
        }
    }
}

int main() {
    
    while (1) {
        cin >> L >> R >> C;
    
        if (!L && !R && !C)
            return 0;
            
        for (int i = 1; i <= L; i++) {
            for (int j = 1; j <= R; j++) {
                string s;
                
                cin >> s;
                
                for (int k = 0; k < C; k++) {
                    char c = s[k];
                    
                    map[i][j][k + 1] = c;
                    
                    if (c == 'S')
                    {
                        startX = i;
                        startY = j;
                        startZ = k + 1;
                    }
                    if (c == 'E')
                    {
                        endX = i;
                        endY = j;
                        endZ = k + 1;
                    }
                }
            }
        }
        
        bfs(startX, startY, startZ);
        
        if (cnt[endX][endY][endZ] != 0)
            cout << "Escaped in " << cnt[endX][endY][endZ] << " minute(s).\n";
        else
            cout << "Trapped!\n";
            
        fill(&visited[0][0][0], &visited[30][30][31], 0);
        fill(&cnt[0][0][0], &cnt[30][30][31], 0);
        while (!q.empty()) { q.pop(); }
    }
}
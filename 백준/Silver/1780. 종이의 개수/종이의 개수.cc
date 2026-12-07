#include <iostream>
using namespace std;

int counts[3] = { 0, }; // counts[0] = -1 종이 수, [1] = 0 종이 수, [2] = 1 종이 수
int arr[2188][2188] = { 0, };

// 수가 같은지 체크해주는 함수
bool compare(int row, int column, int length) {
    int firstNum = arr[row][column];
    for (int i = row; i < row + length; i++)
        for (int j = column; j < column + length; j++)
            if(firstNum != arr[i][j])
                return false;
    return true;
}

void paper(int row, int column, int length) {
    // 만약 수가 하나라도 다르다면 9분할로 재귀 호출
    if (!compare(row, column, length)) {
        paper(row, column, length / 3);
        paper(row, column + length / 3, length / 3);
        paper(row, column +  length / 3 * 2, length / 3);
        paper(row + length / 3, column, length / 3);
        paper(row + length / 3, column + length / 3, length / 3);
        paper(row + length / 3, column +  length / 3 * 2, length / 3);
        paper(row + length / 3 * 2, column, length / 3);
        paper(row + length / 3 * 2, column + length / 3, length / 3);
        paper(row + length / 3 * 2, column +  length / 3 * 2, length / 3);
        return;
    }
     
    counts[arr[row][column] + 1]++;
}
 
int main() {
    int N;
    cin >> N;
    
    // 값 입력 받기
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int n;
            
            cin >> n;
            
            arr[i][j] = n;
        }
    }
    
    paper(0, 0, N); // (0, 0)부터 시작!
    
    // answer
    for (int i = 0; i < 3; i++)
        cout << counts[i] << '\n'; 
}
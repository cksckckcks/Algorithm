#include <iostream>

using namespace std;

int sudoku[9][9];

int box_check(int n, int x, int y) {
    x = x / 3 * 3;
    y = y / 3 * 3;
        
    for (int i = x; i < x + 3; i++)
        for (int j = y; j < y + 3; j++)
            if (sudoku[i][j] == n)
                return 0;
    return 1;
}

int row_check(int n, int x) {
    for (int i = 0; i < 9; i++)
        if (sudoku[x][i] == n)
            return 0;
    return 1;
}

int col_check(int n, int y) {
    for (int i = 0; i < 9; i++)
        if (sudoku[i][y] == n)
            return 0;
    return 1;
}

int sudoku_check(int x, int y) {
    if (x == 9) {
        return 1;
    }
    
    if (sudoku[x][y] != 0) {
        if (y == 8)
            return sudoku_check(x + 1, 0);
        else
            return sudoku_check(x, y + 1);
    }
    

    for (int i = 1; i <= 9; i++) {
        if (box_check(i, x, y) && row_check(i, x) && col_check(i, y)) {
            sudoku[x][y] = i;
            if (y == 8) { // 괄호 제대로 안씌우면 바로 위의 if의 else가 됨. (파이썬처럼 들여쓰기로 분류하기 기능 없음)
                if (sudoku_check(x + 1, 0)) 
                    return 1;
            }
            else 
                if (sudoku_check(x, y + 1))
                    return 1;
            
            sudoku[x][y] = 0;
        }
    }
    return 0;
}



int main() {
    for (int i = 0; i < 9; i++) {
        string str;
        
        cin >> str;

        for (int j = 0; j < 9; j++)
            sudoku[i][j] = str[j] - '0';
    }
    
    sudoku_check(0, 0);
    
    for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++)
                cout << sudoku[i][j];
            cout << '\n';
    }
}
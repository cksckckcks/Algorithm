#include <stdio.h>

int stack[10000];
int topnum = 0;
void push(int item) {
    if (topnum >= 9999) {
        return;
    }
    stack[topnum] = item;
     topnum++;
}
char pop(void) {
    int item;

    if (stack[0] == NULL)
        printf("-1\n");
    else {
        printf("%d\n", stack[0]);
        for (int i = 0; i < topnum; i++) {
            stack[i] = stack[i + 1];
        }
        topnum--;
    }
}
char size(void) {
    printf("%d\n", topnum);
}
char empty(void) {
    if (topnum == 0) {
        printf("1\n");
    }
    else
        printf("0\n");
}
char front(void) {
    if (topnum <= 0) {
        printf("-1\n");
    }
    else {
        printf("%d\n", stack[0]);
    }
}
char back(void) {
    if (topnum <= 0) {
        printf("-1\n");
    }
    else {
        printf("%d\n", stack[topnum-1]);
    }
}

int main() {
    char arr[6];
    int N, n;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", &arr);
        if (strcmp(arr, "push") == 0) {
            scanf("%d", &n);
            push(n);
        }
        else if (strcmp(arr, "pop") == 0) {
            pop();
        }
        else if (strcmp(arr, "size") == 0) {
            size();
        }
        else if (strcmp(arr, "empty") == 0) {
            empty();
        }
        else if (strcmp(arr, "front") == 0) {
            front();
        }
        else if (strcmp(arr, "back") == 0) {
            back();
        }
    }
}
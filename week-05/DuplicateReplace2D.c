#include <stdio.h>
int main() {
    int row, col;
    scanf("%d %d", &row, &col);
    int arr[row][col];
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            for (int x = 0; x < row; x++) {
                for (int y = 0; y < col; y++) {
                    if (x < i || (x == i && y < j)) {
                        if (arr[i][j] == arr[x][y]) {
                            arr[i][j] = -1;
                            break;
                        }
                    }
                }

                if (arr[i][j] == -1) {
                    break;
                }
            }
        }
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d", &arr[i][j]);
        }
        printf("\n");
    }
}

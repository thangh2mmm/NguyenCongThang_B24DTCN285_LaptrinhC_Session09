
#include <stdio.h>

int main() {
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        printf("%d ", a[i][2 - i]);
        sum += a[i][2 - i];
    }
    printf("\nTong duong cheo phu: %d\n", sum);
    return 0;
}


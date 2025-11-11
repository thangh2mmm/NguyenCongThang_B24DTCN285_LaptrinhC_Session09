
#include <stdio.h>

int main() {
    int a[2][3] = {
        {5, 12, 7},
        {9, 3, 15}
    };
    int max = a[0][0];
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            if (a[i][j] > max)
                max = a[i][j];
    printf("Max: %d\n", max);
    return 0;
}


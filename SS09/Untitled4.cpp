
#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    for (int i = 0; i < 5; i++)
        sum += a[i];
    float avg = sum / 5.0;
    printf("%.2f\n", avg);
    return 0;
}


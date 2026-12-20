#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int composite[MAX_N + 1] = {0};
    int count = 0;

    for (int i = 2; i * i <= n; i++) {
        if (composite[i] == 0) {
            for (int j = i * i; j <= n; j += i) {
                composite[j] = 1;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
        if (composite[i] == 0) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}

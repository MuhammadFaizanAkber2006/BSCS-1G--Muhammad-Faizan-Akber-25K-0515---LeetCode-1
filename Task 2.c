#include <stdio.h>

void shuffle(int nums[], int n, int result[]) {
    int i;
    for (i = 0; i < n; i++) {
        result[2 * i] = nums[i];
        result[2 * i + 1] = nums[n + i];
    }
}

int main() {
    int nums[] = {2, 5, 1, 3, 4, 7};
    int n = 3;
    int result[6];
    int i;

    shuffle(nums, n, result);

    for (i = 0; i < 2 * n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}


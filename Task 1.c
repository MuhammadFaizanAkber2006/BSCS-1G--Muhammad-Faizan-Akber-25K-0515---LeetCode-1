#include <stdio.h>

void runningSum(int nums[], int size, int result[]) {
    int sum = 0;
    int i;
    for (i = 0; i < size; i++) {
        sum += nums[i];
        result[i] = sum;
    }
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size = 4;
    int result[4];
    int i;

    runningSum(nums, size, result);

    for (i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}


#include <stdio.h>

void sortByParity(int nums[], int size) {
    int i = 0;
    int j = size - 1;

    while (i < j) {
        while (i < j && nums[i] % 2 == 0) {
            i++;
        }
        while (i < j && nums[j] % 2 != 0) {
            j--;
        }
        if (i < j) {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
        }
    }
}

int main() {
    int nums[] = {3, 1, 2, 4};
    int size = 4;
    int i;

    sortByParity(nums, size);

    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}


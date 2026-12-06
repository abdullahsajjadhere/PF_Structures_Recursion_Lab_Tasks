#include <stdio.h>

void printEven(int arr[], int index, int size) {
    if (index == size) {
        return;
    }
    if (arr[index] % 2 == 0) {
        printf("%d ", arr[index]);
    }
    printEven(arr, index + 1, size);
}

int main() {
    int nums[10], i;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Even numbers in the series: ");
    printEven(nums, 0, 10);
    printf("\n");

    return 0;
}

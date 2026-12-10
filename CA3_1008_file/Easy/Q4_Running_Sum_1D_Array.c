#include <stdio.h>

int main(void) {
    int n, nums[1000];
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    int runningSum = 0;
    printf("Running sum: ");
    for (int i = 0; i < n; i++) {
        runningSum += nums[i];
        printf("%d ", runningSum);
    }
    printf("\n");
    return 0;
}

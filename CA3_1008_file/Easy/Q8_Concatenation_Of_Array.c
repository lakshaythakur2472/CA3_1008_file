#include <stdio.h>

int main(void) {
    int n, nums[1000], answer[2000];
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        answer[i] = nums[i];
        answer[i + n] = nums[i];
    }

    printf("Concatenated array: ");
    for (int i = 0; i < 2 * n; i++) printf("%d ", answer[i]);
    printf("\n");
    return 0;
}

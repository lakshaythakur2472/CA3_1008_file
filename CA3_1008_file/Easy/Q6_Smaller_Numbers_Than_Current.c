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

    printf("Answer: ");
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (nums[j] < nums[i]) count++;
        printf("%d ", count);
    }
    printf("\n");
    return 0;
}

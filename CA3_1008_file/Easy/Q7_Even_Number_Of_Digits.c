#include <stdio.h>

int main(void) {
    int n, nums[1000], answer = 0;
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d positive integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        int value = nums[i], digits = 0;
        if (value == 0) digits = 1;
        while (value > 0) {
            digits++;
            value /= 10;
        }
        if (digits % 2 == 0) answer++;
    }

    printf("Count of numbers with even digits = %d\n", answer);
    return 0;
}

#include <stdio.h>

int main(void) {
    int n, nums[1000];
    printf("Enter array size n: ");
    scanf("%d", &n);

    if (n < 0 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d distinct numbers from 0 to n: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    int expected = n * (n + 1) / 2;
    int actual = 0;
    for (int i = 0; i < n; i++) actual += nums[i];

    printf("Missing number = %d\n", expected - actual);
    return 0;
}

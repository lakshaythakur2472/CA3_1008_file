#include <stdio.h>

int main(void) {
    int n, nums[1000];
    long long answer[1000];

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    printf("Product except self: ");
    for (int i = 0; i < n; i++) printf("%lld ", answer[i]);
    printf("\n");
    return 0;
}

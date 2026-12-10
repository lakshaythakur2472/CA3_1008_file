#include <stdio.h>

int main(void) {
    int n, nums[1000], pairs = 0;
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (nums[i] == nums[j]) pairs++;

    printf("Number of good pairs = %d\n", pairs);
    return 0;
}

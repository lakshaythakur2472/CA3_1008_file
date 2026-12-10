#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n, nums[1000];
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 3 || n > 1000) {
        printf("Array size must be between 3 and 1000.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    qsort(nums, n, sizeof(int), compare);

    int found = 0;
    printf("Unique triplets with sum zero:\n");

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        if (nums[i] > 0) break;

        int left = i + 1, right = n - 1;
        while (left < right) {
            long sum = (long)nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                printf("[%d, %d, %d]\n", nums[i], nums[left], nums[right]);
                found = 1;
                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) left++;
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }

    if (!found) printf("No triplets found.\n");
    return 0;
}

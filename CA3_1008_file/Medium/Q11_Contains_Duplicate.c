#include <stdio.h>
#include <stdbool.h>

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

    bool duplicate = false;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                duplicate = true;
                break;
            }
        }
        if (duplicate) break;
    }

    printf(duplicate ? "Contains duplicate: true\n" : "Contains duplicate: false\n");
    return 0;
}

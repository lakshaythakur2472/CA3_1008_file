#include <stdio.h>

int main(void) {
    int n, prices[1000];
    printf("Enter number of days: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid number of days.\n");
        return 1;
    }

    printf("Enter stock prices: ");
    for (int i = 0; i < n; i++) scanf("%d", &prices[i]);

    int minPrice = prices[0], maxProfit = 0;
    for (int i = 1; i < n; i++) {
        int profit = prices[i] - minPrice;
        if (profit > maxProfit) maxProfit = profit;
        if (prices[i] < minPrice) minPrice = prices[i];
    }

    printf("Maximum profit = %d\n", maxProfit);
    return 0;
}

#include <stdio.h>

int main(void) {
    int m, n, accounts[100][100];
    printf("Enter number of customers and banks: ");
    scanf("%d %d", &m, &n);

    if (m < 1 || m > 100 || n < 1 || n > 100) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    printf("Enter account balances row by row:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &accounts[i][j]);

    int richest = 0;
    for (int i = 0; i < m; i++) {
        int total = 0;
        for (int j = 0; j < n; j++) total += accounts[i][j];
        if (total > richest) richest = total;
    }

    printf("Maximum wealth = %d\n", richest);
    return 0;
}

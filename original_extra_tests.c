#include <stdio.h>

/* Same maxProfit() as original.c (unchanged), with extra test inputs for Q3(e). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize];   /* C99 variable-length array */

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }
    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};   /* starter test: expected 5 */
    int prices2[] = {7, 6, 4, 3, 1};      /* starter test: expected 0 */
    int prices3[] = {5};                  /* edge case: one price, expected 0 */
    int prices4[] = {3, 8};               /* edge case: two prices rising, expected 5 */
    int prices5[] = {9, 2, 6, 1, 4};      /* lowest price is late: expected 4 (buy 2, sell 6) */

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3 (one price):  %d\n", maxProfit(prices3, 1));
    printf("Test 4 (two prices): %d\n", maxProfit(prices4, 2));
    printf("Test 5 (late minimum): %d\n", maxProfit(prices5, 5));
    return 0;
}
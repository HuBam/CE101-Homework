#include <stdio.h>

/*
 * Space-optimized version of LeetCode 121 – O(n) time, O(1) auxiliary space.
 * (Same algorithm as optimized_time.c: it already removes the bestForBuy array,
 *  so it uses only a fixed number of int variables no matter how large n is.)
 *
 * Idea: walk through the days once. Remember the lowest price seen so far
 * (the best day to have bought, up to today). On each day, the best profit
 * from selling today is today's price minus that lowest earlier price.
 * Keep the largest such profit.
 *
 * Because minPrice only contains prices from earlier days (or today, which
 * gives profit 0), we never sell before buying.
 */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];   /* cheapest buy price seen so far */
    int bestProfit = 0;         /* best profit found so far (never negative) */

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - minPrice;   /* sell today, bought at minPrice */
        if (profit > bestProfit) {
            bestProfit = profit;
        }
        if (prices[day] < minPrice) {
            minPrice = prices[day];            /* new cheaper day to buy */
        }
    }
    return bestProfit;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};   /* expected 5 */
    int prices2[] = {7, 6, 4, 3, 1};      /* expected 0 */
    int prices3[] = {5};                  /* expected 0 */
    int prices4[] = {3, 8};               /* expected 5 */
    int prices5[] = {9, 2, 6, 1, 4};      /* expected 4 */

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3 (one price):  %d\n", maxProfit(prices3, 1));
    printf("Test 4 (two prices): %d\n", maxProfit(prices4, 2));
    printf("Test 5 (late minimum): %d\n", maxProfit(prices5, 5));
    return 0;
}
# CE101 – LeetCode 121: Best Time to Buy and Sell Stock

- **Student:** Hussein Mohammed Ahmed Bamashmoos (ID 210501483)
- **Course:** CE101 Algorithms and Computer Programming I (Dr. F. Kuzey Edeş Huyal), Fall 2026
- **Problem:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Problem
Given the stock price on each day, buy once and sell once on a later day to get the largest profit. If no profitable trade exists, return 0. You can never sell before you buy.

## Files
| File | What it is |
|---|---|
| `original.c` | The starter program, unchanged. Brute force: O(n²) time, O(n) extra space |
| `original_extra_tests.c` | Same `maxProfit()` as the original, plus my extra test inputs (Q3e) |
| `optimized_time.c` | One-pass version: O(n) time, O(1) extra space |
| `optimized_space.c` | Same algorithm as `optimized_time.c`. The one-pass version already has no array, so O(1) extra space is the minimum |
| `report.pdf` | Written answers to Q1–Q5, trace tables, comparison table, AI-use disclosure |
| `screenshots/` | `test_original.png` (Q3b), `extra_tests.png` (Q3e), `optimized_tests.png` (Q4d) |

## How I ran the programs
I compiled and ran every program with GCC (C99) in a GitHub Codespaces terminal:
```
gcc -std=c99 -Wall -Wextra original.c -o original
./original
```
Use the same commands for the other files.

## Tests
| Input | Expected | original | optimized |
|---|---|---|---|
| [7, 1, 5, 3, 6, 4] | 5 | 5 | 5 |
| [7, 6, 4, 3, 1] | 0 | 0 | 0 |
| [5] (one price) | 0 | 0 | 0 |
| [3, 8] (two prices) | 5 | 5 | 5 |
| [9, 2, 6, 1, 4] (lowest price comes late) | 4 | 4 | 4 |

## Complexity
| Version | Time | Auxiliary space |
|---|---|---|
| original.c | O(n²) | O(n) (`bestForBuy` array) |
| optimized_time.c / optimized_space.c | O(n) | O(1) |
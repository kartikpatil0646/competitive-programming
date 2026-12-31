# Recursion & Backtracking Notes

- Always write the base case before recursive calls.
- Pass large containers by reference (`&`) to avoid `O(N)` copies at every call.
- For subset generation: either `pick / not-pick` recursion or `for (int mask = 0; mask < (1 << n); mask++)`.

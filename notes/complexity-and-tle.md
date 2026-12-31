# Complexity Limits & TLE Cheat-Sheet

Rough limit for C++ (~1 second = `~10^8` simple operations):

| Input Size `N` | Safe Time Complexity | Typical Algorithms |
| :--- | :--- | :--- |
| `N <= 10` | `O(N!)` | Permutations |
| `N <= 20` | `O(2^N)` | Bitmasks / subset recursion |
| `N <= 500` | `O(N^3)` | Floyd-Warshall, 3D loops |
| `N <= 5,000` | `O(N^2)` | Nested loops, 2D DP |
| `N <= 2 * 10^5` | `O(N log N)` | Sorting, binary search, priority queue |
| `N <= 10^7` | `O(N)` | Two pointers, prefix sums, sieve |
| `N <= 10^18` | `O(log N)` / `O(1)` | Binary/matrix expo, math formulas |

## Common TLE Fixes
- Use `ios::sync_with_stdio(false); cin.tie(nullptr);` and `\n` instead of `endl`.
- Pass vectors/strings by reference (`const vector<int>& a`) into recursive functions.
- Replace repeated range sums with prefix sums.

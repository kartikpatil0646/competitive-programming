# C++ STL Quick Traps

- `a.size()` is **unsigned** (`size_t`) -> `a.size() - 1` underflows to a huge number if `a` is empty.
- `unordered_map` can be hacked to `O(N)` per op on Codeforces -> use `map` when `N <= 2e5` or add a custom hash.
- `priority_queue<int>` is a max-heap by default. Min-heap: `priority_queue<int, vector<int>, greater<int>>`.
- `lower_bound` returns first element `>= x`; `upper_bound` returns first element `> x`.

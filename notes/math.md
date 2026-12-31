# Math & Number Theory Cheat-Sheet

- Always check if intermediate products exceed `2e9` -> use `long long`.
- Modulo rule: `(a - b) % m` can be negative in C++ -> use `((a - b) % m + m) % m`.
- Prime `m = 1e9 + 7`: `(a / b) % m = (a % m) * modpow(b, m - 2, m) % m`.
- `gcd(a, b) * lcm(a, b) = a * b` -> compute `lcm` as `(a / gcd(a, b)) * b` to prevent overflow.
- Binary exponentiation runs in `O(log b)` (~30 iterations for `b = 1e9`).

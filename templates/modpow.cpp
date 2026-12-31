// Iterative Binary Exponentiation
// Time: O(log b) | Space: O(1)
// Trap: always use long long so (res * a) doesn't overflow when m ~ 1e9+7
long long modpow(long long a, long long b, long long m) {
    a %= m;
    long long res = 1;
    while (b > 0) {
        if (b & 1) res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

// Modular inverse when m is prime (Fermat's Little Theorem)
long long modinv(long long a, long long m) {
    return modpow(a, m - 2, m);
}

// 2x2 Matrix Exponentiation (e.g. Fibonacci in O(log n))
// Time: O(k^3 * log n) where k = 2
struct Matrix {
    long long m[2][2] = {{0, 0}, {0, 0}};
};

Matrix mul(const Matrix& A, const Matrix& B, long long mod) {
    Matrix C;
    for (int i = 0; i < 2; i++) {
        for (int k = 0; k < 2; k++) {
            for (int j = 0; j < 2; j++) {
                C.m[i][j] = (C.m[i][j] + A.m[i][k] * B.m[k][j]) % mod;
            }
        }
    }
    return C;
}

Matrix matpow(Matrix base, long long exp, long long mod) {
    Matrix res;
    res.m[0][0] = res.m[1][1] = 1; // Identity
    while (exp > 0) {
        if (exp & 1) res = mul(res, base, mod);
        base = mul(base, base, mod);
        exp >>= 1;
    }
    return res;
}

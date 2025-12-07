#include <bits/stdc++.h>
using namespace std;

int n, p, q, a;
vector<int> memo;

int dp(int x, int p, int q) {
    if (x == 1) return 1; // Kondisi dasar
    if (memo[x] != -1) return memo[x]; // Memeriksa memo untuk menghindari komputasi ulang
    
    int result = dp(x - 1, p, q); // Pengurangan 1
    
    if (x % 2 == 0) {
        result = min(result, dp(x / 2, p, q) + p); // Pembagian dengan 2
    }
    
    if (x % 3 == 0) {
        result = min(result, dp(x / 3, p, q) + q); // Pembagian dengan 3
    }
    
    memo[x] = result; // Simpan hasil ke memo
    return memo[x];
}

int main() {
    cin >> n >> p >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a;
        memo.assign(a + 1, -1); // Inisialisasi memo untuk setiap nilai a
        cout << dp(a, p, q) << endl;
    }
}

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
typedef long long ll;
const ll M = 998244353;

// dp[i][j] 表示：处理完前 i 种身高后，第二排总共有 j 个人的合法方案数
ll dp[5005][2505];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    
    sort(a.begin() + 1, a.end());

    vector<int> c;
    for (int i = 1; i <= n; ) {
        int j = i;
        while (j <= n && a[j] == a[i]) j++;
        c.push_back(j - i);
        i = j;
    }

    int t = c.size();
    int m = n / 2;

    dp[0][0] = 1;

    int prefix_sum = 0; 
    for (int i = 1; i <= t; i++) {
        int count = c[i - 1]; 
        prefix_sum += count;

        // 直接通过 dp[i][j] = sum dp[i-1][j-x] 的形式来写
        for (int j = 0; j <= m; j++) {
            // 枚举当前种类分给第二排 x 个人 (x 从 0 到 count)
            for (int x = 0; x <= count; x++) {
                if (j >= x) {
                    int prev_j = j - x;
                    
                    // 边界约束 1：上一轮的第二排人数不能超过 m
                    if (prev_j > m) continue;

                    // 边界约束 2 (LGV 几何约束)：当前第二排总人数不能超过第一排人数
                    if (j > prefix_sum - j) continue;

                    dp[i][j] = (dp[i][j] + dp[i - 1][prev_j]) % M;
                }
            }
        }
    }

    ll ans = dp[t][m];

    for (int count : c) {
        ll fact = 1;
        for (int i = 1; i <= count; i++) {
            fact = (fact * i) % M;
        }
        ans = (ans * fact) % M;
    }

    cout << ans << "\n";
    return 0;
}
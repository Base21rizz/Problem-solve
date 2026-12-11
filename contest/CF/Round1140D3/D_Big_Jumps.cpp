/*
===============================================================================

██████╗  █████╗ ███████╗███████╗██████╗  ██╗██████╗ ██╗███████╗███████╗
██╔══██╗██╔══██╗██╔════╝██╔════╝╚════██╗███║██╔══██╗██║╚══███╔╝╚══███╔╝
██████╔╝███████║███████╗█████╗   █████╔╝╚██║██████╔╝██║  ███╔╝   ███╔╝
██╔══██╗██╔══██║╚════██║██╔══╝  ██╔═══╝  ██║██╔══██╗██║ ███╔╝   ███╔╝
██████╔╝██║  ██║███████║███████╗███████╗ ██║██║  ██║██║███████╗███████╗
╚═════╝ ╚═╝  ╚═╝╚══════╝╚══════╝╚══════╝ ╚═╝╚═╝  ╚═╝╚═╝╚══════╝╚══════╝

===============================================================================
*/
#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T>
// less<T> means set less_equal<T> means multiset
using pbds = tree<T, null_type, less<T>, rb_tree_tag,
                  tree_order_statistics_node_update>;
#define int long long
#define endl '\n'
#define fast_IO                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl
#define Yes cout << "Yes" << endl
#define No cout << "No" << endl
#define vi vector<int>
#define si set<int>
#define msi multiset<int>
#define all(v) (v).begin(), (v).end()
#define pb push_back
const int MOD = 1e9 + 7;

int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
int lcm(int a, int b) { return a / gcd(a, b) * b; }
bool isPrime(int n)
{
    if (n == 1)
        return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}
int power_bi(int a, int b)
{
    int ans = 1 % MOD;
    while (b)
    {
        if (b & 1)
            ans = (1LL * ans % MOD * a % MOD) % MOD;
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return ans;
}

pair<int, int> R(int x, int y, int i)
{
    int curr = 1LL << i;
    x += curr;
    return {x, y};
}
pair<int, int> L(int x, int y, int i)
{
    int curr = 1LL << i;
    x -= curr;
    return {x, y};
}
pair<int, int> U(int x, int y, int i)
{
    int curr = 1LL << i;
    y += curr;
    return {x, y};
}
pair<int, int> D(int x, int y, int i)
{
    int curr = 1LL << i;
    y -= curr;
    return {x, y};
}

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int k = 1, ans = 0;
    char prev = s[0];
    for (int i = 1; i < n; i++)
    {
        if (prev == 'R' && s[i] == 'L')
            ans += k, k++;
        else if (prev == 'L' && s[i] == 'R')
            ans += k, k++;
        else if (prev == 'U' && s[i] == 'D')
            ans += k, k++;
        else if (prev == 'D' && s[i] == 'U')
            ans += k, k++;
        else if (prev == s[i])
            k++;
        else
            k = 1;
        prev = s[i];
    }
    cout << ans << endl;
}

signed main()
{
    fast_IO;
    int tc = 1;
    cin >> tc;
    while (tc--)
        solve();
    return 0;
}
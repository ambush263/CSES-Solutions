#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll answer(int idx, const vector<ll>& arr, ll sum1, ll sum2, ll N)
{
    // If we have reached the end, return the difference
    // between the sums
    if (idx == N) {
        return abs(sum1 - sum2);
    }

    // Choose the current apple in group 1
    ll choose
        = answer(idx + 1, arr, sum1 + arr[idx], sum2, N);

    // Choose the current apple in group 2
    ll notChoose
        = answer(idx + 1, arr, sum1, sum2 + arr[idx], N);

    // Return the minimum of both the choices
    return min(choose, notChoose);
}


void solve() {
    int n;
    cin >> n;
    vector<ll> nums;

    for(int i = 0; i<n; i++){
        ll a;
        cin>>a;
        nums.push_back(a);
    }

    ll ans = answer(0, nums, 0, 0, n);
    cout << ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
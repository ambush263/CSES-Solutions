#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;
    cin >> n;
    ll count = 0;
    int a = 5;

    while(n/a != 0){
        count += n/a;
        a *= 5;
    }
    cout<<count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

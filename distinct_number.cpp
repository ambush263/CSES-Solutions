#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin>>n;
    vector<ll> v;
    ll c;
    for(int i = 0;i<n;i++){
        cin>>c;
        v.push_back(c);
    }
    sort(v.begin(),v.end());
    auto last = unique(v.begin(),v.end());
    v.erase(last,v.end());
    cout<<v.size();

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

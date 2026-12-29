#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    ll x;
    cin >> n>>x;
    vector<ll> children_weights;
    ll curr;
    for(int i = 0;i<n;i++){
        cin>>curr;
        children_weights.push_back(curr);
    }
    
    int ans = n;

    

    sort(children_weights.begin(),children_weights.end());
    
    int i = 0;
int j = n - 1;

while (i < j) {
    if (children_weights[i] + children_weights[j] > x) {
        j--;
    }
    else {
        i++;
        j--;
        ans--;
    }
}

   
    cout<<ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll x,y;
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin>>x>>y;
        ll greater = max(x,y);
        ll diag = (greater*greater) - greater + 1;
        if(x-greater == 0){
            if(greater%2 == 0){
                cout<<diag - (y-greater)<<endl;
            }
            else cout<<diag + (y-greater)<<endl;
        }
        else if(y-greater == 0){
            if(greater%2 == 0){
                cout<<diag + (x-greater)<<endl;
            }
            else cout<<diag - (x-greater)<<endl;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

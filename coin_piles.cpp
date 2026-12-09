#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
/*solve 2x + y = a and x + 2y = b 
cause you can subtract either 2 or 1 
x and y times for the first number which is a*/
void solve() {
    int n;
    cin >> n;
    ll a,b;
    for(int i = 0;i < n; i++){
        cin>>a>>b;
        if(fmod((a+b),3)==0&&(2*a - b >= 0)&&(2*b - a >= 0)) cout<<"YES\n"; 
        else cout<<"NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

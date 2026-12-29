#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void toh(int n, int target, int helper, int source){
    if(n==1) {cout<<source<<" "<<target<<"\n"; return;}

    toh(n-1,helper,target,source);
    cout<<source<<" "<<target<<"\n";
    toh(n-1,target,source,helper);
}
void solve() {
    int n;
    cin >> n;
    cout<< (1<<n)-1<<"\n";
    toh(n,3,2,1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

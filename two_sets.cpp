#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;
    cin >> n;
    ll tot = n*(n+1)/2;
    
    ll curr = n;
    if(tot%2!=0) cout<<"NO";
    else{
        cout<<"YES"<<endl;
        ll target = tot/2;
        vector<bool> visited(n+1);
        for(int i = 0;i<n;i++) visited[i+1] = false;
        vector<int> set1,set2;
        while(target != 0){
            if(curr<=target&&!visited[curr]){
                target -= curr;
                set1.push_back(curr);
                visited[curr] = true;
                curr--;
            }
            else{
                curr = target;
            }
        }
        for(int j = 1;j<n+1;j++){
            if(visited[j]==false) set2.push_back(j);
        }
        cout<<set1.size()<<endl;
        for(int i :set1) cout<<i<<" ";
        cout<<endl;
        cout<<set2.size()<<endl;
        for(int j :set2) cout<<j<<" ";
        cout<<endl;

    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

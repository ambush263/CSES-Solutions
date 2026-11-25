#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin >> n;
    vector<int> arr;
    int j;
    for(int i = 0;i<n;i++){
        cin>>j;
        arr.push_back(j);
    }
    ll move = 0;
    int curr = 1;
    for(int prev = 0; prev<n-1;prev++){
        if(arr[prev]>arr[curr]) {move += arr[prev]-arr[curr];
            arr[curr]+= arr[prev]-arr[curr];
        }
        curr++;
        
    }

    cout<<move;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

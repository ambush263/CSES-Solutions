#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin >> n;
    int i = n-1;
    int j = n;

    if(n==2||n==3) cout<<"NO SOLUTION";
    else if(n==4) cout<< "2 4 1 3";
    else if(i%2 == 0){
        while(i != 0){
            cout<<i<<" ";
            i -= 2;
        }
        while(j != -1){
            cout<<j<<" ";
            j -= 2;
        }
    }
    else if(j%2 == 0){
        while(j != 0){
            cout<<j<<" ";
            j -= 2;
        }
        while(i != -1){
            cout<<i<<" ";
            i -= 2;
        }
    }
        
   
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

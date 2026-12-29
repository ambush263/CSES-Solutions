#include <bits/stdc++.h>
using namespace std;

int binaryToGray(int n) {
    return n ^ (n >> 1);
}

void solve() {
    int n;
    cin >> n;
    
    int r = (1 << n); 
    
    for (int i = 0; i < r; i++) {
        int gray = binaryToGray(i);           
        string b = bitset<32>(gray).to_string(); 
        cout << b.substr(32 - n) << "\n";        
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

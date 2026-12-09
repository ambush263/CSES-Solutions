#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    string n;
    cin >> n;
    int cnt[26] = {};
    for(char c: n){
        cnt[c-'A']++;
    }
    int odd_cnt = 0;
    
    for(int i :cnt){
        if(i%2 == 0) {continue;}
        else {odd_cnt++;} 
    }
    if(odd_cnt != 1 && odd_cnt != 0) {cout<<"NO SOLUTION";return;}
    string ans;
    int j = -1;
    for(int i = 0;i < 26;i++){
        if(cnt[i]%2 != 0) j = i;
        ans += string(cnt[i] / 2, char('A' + i));
    }
if(j>=0){ ans += char('A' + j);
string s = ans.substr(0, ans.length() - 1);
reverse(s.begin(), s.end());
ans += s;
cout<<ans;}
else{
    string s = ans.substr(0, ans.length());
reverse(s.begin(), s.end());
ans += s;
cout<<ans;
}
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

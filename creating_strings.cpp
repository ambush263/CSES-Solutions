#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

long long factorial(int n) {
    if (n <= 1) return 1; // Base case: 0! and 1! both equal 1
    return n * factorial(n - 1);
}

long long countUniquePermutations(const std::string& s) {
    std::unordered_map<char, int> freq;
    for (char c : s) freq[c]++;

    long long total = factorial(s.length());
    for (auto const& [ch, count] : freq) {
        total /= factorial(count);
    }
    return total;
}


void permute(int idx, string& s, vector<string>& res){
    cerr << "idx=" << idx << '\n';
    if(idx == (int)s.size()){
        res.push_back(s);
        return;
    }
    
    for(int i = idx;i<(int)s.size();i++){
        swap(s[idx],s[i]);
        permute(idx+1,s,res);
        swap(s[idx],s[i]);
    }
}

void solve() {
    string s;
    cin >> s;
    vector<string> res;
    cout<<countUniquePermutations(s)<<endl;
    permute(0,s,res);
    std::sort(res.begin(), res.end());                       
    auto last = std::unique(res.begin(), res.end());         
    res.erase(last, res.end());   
    for(auto x:res) cout<<x<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 100010;
map<pair<string,string>,bool> mp;
vector<pair<string,string>> vec;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    for(int i=0;i<n;i++){
        string a,b; cin>>a>>b;
        mp[{a,b}] = false;
    }
    while(m--){
        int q; cin>>q;
        bool ch = true;
        while(q--){
            string a,b; cin>>a>>b;
            if(!ch) continue;
            vec.push_back({a,b});
            bool found = mp.find({a,b}) != mp.end();
            if(!found || (found && mp[{a,b}] == true)) {ch = false;}
        }
        if(ch){
            cout<<"YES\n";
            for(auto& x:vec) mp[x] = true;
        }
        else{
            cout<<"NO\n";
        }
        vec.clear();
    }
    return 0;
}

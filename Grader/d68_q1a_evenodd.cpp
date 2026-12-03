#include <bits/stdc++.h>
using namespace std;
using ll = long long;

unordered_map<int,int> mp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q; cin>>q;
    int E = 0, O = 0;
    while(q--){
        int a; cin>>a;
        if(mp.find(a) == mp.end()) O++;
        else{
            if(mp[a] & 1) E++, O--;
            else E--, O++;
        }
        mp[a]++;
        cout<<E<<' '<<O<<'\n';
    }
    return 0;
}

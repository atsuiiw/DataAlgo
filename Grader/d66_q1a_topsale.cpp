#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;

set<pii> s; // {sales, id}
unordered_map<int,int> mp; // check exist

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    for(int i=0;i<n;i++){
        int p; cin>>p;
        s.insert({0,p});
        mp[p] = 0;
    }
    while(m--){
        int opr; cin>>opr;
        if(opr==1){
            int id,am; cin>>id>>am;
            if(mp.find(id) == mp.end()) continue;
            auto it = s.find({mp[id],id});

            pii temp = *it;
            temp.first += am;
            s.erase(it);
            s.insert(temp);

            mp[id] += am;
        }
        else {
            int k; cin>>k;
            auto it = s.lower_bound({k,INT_MIN});
            if(it == s.begin()){
                cout<<"NONE\n";
                continue;
            }
            it--;
            if(it->first == 0) cout<<"NONE\n";
            else cout<<it->second<<'\n';
        }
    }
    return 0;
}

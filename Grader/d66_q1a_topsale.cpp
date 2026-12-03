#include <bits/stdc++.h>
using namespace std;
using ll = long long;

unordered_map<int,int> mp;

struct A{
    int u,w;
    bool operator < (const A&o) const{
        if(w != o.w) return w < o.w;
        return u < o.u;
    }
};
set<A> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    for(int i=0;i<n;i++){
        int p; cin>>p;
        s.insert({p,0});
    }
    for(auto x:s) cout<<x.u<<' '<<x.w<<'\n';
    while(m--){
        int opr; cin>>opr;
        if(opr==1){
            int id,am; cin>>id>>am;
        }
        else {
            int k; cin>>k;
        }
    }
    return 0;
}

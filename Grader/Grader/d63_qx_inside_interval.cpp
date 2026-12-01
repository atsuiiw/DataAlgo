#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<pair<int,int>> vec;
vector<int> st,en;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    for(int i=1;i<=n;i++){
        int u,v; cin>>u>>v;
        vec.push_back({u,v});
        st.push_back(u);
        en.push_back(v);
    }
    sort(st.begin(),st.end());
    sort(en.begin(),en.end());

    while(m--){
        int q; cin>>q;
        int id1 = upper_bound(st.begin(),st.end(),q) - st.begin() - 1;
        int id2 = lower_bound(en.begin(),en.end(),q) - en.begin();
        if(id1==id2) cout<<"1 ";
        else cout<<"0 ";
    }
   
    return 0;
}

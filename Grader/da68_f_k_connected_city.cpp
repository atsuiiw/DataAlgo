#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 100010;
vector<int> vec[N];
bitset<N> vis;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,k; cin>>n>>m>>k;
    while(m--){
        int u,v; cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    
    queue<int> qu;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            int cnt = 0;
            qu.push(i);
            vis[i] = true;
            vector<int> v;
            while(!qu.empty()){
                int u = qu.front();
                qu.pop();
                v.push_back(u);
                cnt++;
                if(cnt==k){
                    for(auto x:v) cout<<x<<' ';
                    return 0;
                }
                for(auto x:vec[u]){
                    if(vis[x]) continue;
                    vis[x] = true;
                    qu.push(x);
                }
            }
        }
    }
    return 0;
}

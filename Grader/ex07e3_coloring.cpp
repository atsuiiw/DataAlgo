#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 53;
int color[N];
int n,m;
vector<int> vec[N];

bool canUse(int u,int c){
    for(auto x:vec[u]) if(c==color[x]) return false;
    return true;
}

bool run(int u,int k){
    if(u==n) return true;
    for(int i=1;i<=k;i++){
        if(canUse(u,i)){
            color[u] = i;
            if(run(u+1,k)) return true;
        }
        color[u] = 0;
    }
    return false;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>n>>m;
    while(m--){
        int u,v; cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    for(int i=1;i<=n;i++){
        if(run(0,i)){
            cout<<i;
            return 0;
            for(int i=0;i<n;i++) cout<<color[i]<<' ';
            cout<<'\n';
        }
    }
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 10010;
vector<pair<ll,ll>> vec;
ll dp[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,V; cin>>n>>V;
    for(int i=1;i<=n;i++){
        ll w,p; cin>>w>>p;
        vec.push_back({w,p});
    }
    for(int i=1;i<=V;i++) dp[i] = 1e18;
    dp[0] = 0;
    for(auto x:vec){
        for(int i=V;i>=1;i--){
            if(i-x.first >= 0) dp[i] = min(dp[i],dp[i-x.first] + x.second);
        }
    }
    
    if(dp[V] >= 1e18) cout<<-1;
    else cout<<dp[V];
    return 0;
}

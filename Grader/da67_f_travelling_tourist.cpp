#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 510;
const int INF = 1e9;
int n,k,m;
int dis[N][N], dp[(1<<8)][N];
vector<int> vec;

struct A{
    int u,v,w;
    bool operator < (const A&o) const{
        return w<o.w;
    }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(dis,0x3f,sizeof(dis));
    cin>>n>>m>>k;
    for(int i=0;i<k;i++){
        int p; cin>>p;
        vec.push_back(p);
    }
    for(int i=0;i<m;i++){
        int u,v,w; cin>>u>>v>>w;
        dis[u][v] = w;
        dis[v][u] = w;
    }

    // floyd
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==j) continue;
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
            }
        }
    }

    memset(dp,0x3f,sizeof(dp));
    for(int i=0;i<k;i++) dp[i][i] = 0;
    for (int mask = 1; mask < (1 << k); mask++)
        for (int i = 0; i < k; i++) {
            if (!(mask >> i & 1) || dp[mask][i] >= INF) continue;
            for (int j = 0; j < k; j++) {
                if (mask >> j & 1) continue;
                int nm = mask | (1 << j);
                dp[nm][j] = min(dp[nm][j], dp[mask][i] + dis[vec[i]][vec[j]]);
            }
        }

    int ans = INF;
    for (int i = 0; i < k; i++) ans = min(ans, dp[(1 << k) - 1][i]);
    cout << ans;

    return 0;
}

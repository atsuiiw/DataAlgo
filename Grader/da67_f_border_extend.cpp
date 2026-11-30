#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1010;
int arr[N][N];
int dis[N][N];
queue<pair<int,int>> qu;
const pair<int,int> dij[] = {{0,1},{0,-1},{1,0},{-1,0}};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,k; cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>arr[i][j];
            if(arr[i][j] == 1){
                qu.push({i,j});
                dis[i][j] = 1;
            }
        }
    }

    while(!qu.empty()){
        auto u = qu.front();
        qu.pop();
        for(int l=0;l<4;l++){
            pair<int,int> v = {u.first+dij[l].first,u.second+dij[l].second};
            if(v.first < 1 || v.first > n || v.second < 1 || v.second > m) continue;
            if(dis[v.first][v.second]) continue;
            if(dis[u.first][u.second] + 1 > k + 1) continue;
            qu.push(v);
            dis[v.first][v.second] = dis[u.first][u.second] + 1;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<min(2,dis[i][j])<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

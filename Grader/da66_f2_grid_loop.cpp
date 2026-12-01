#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;

const int N = 1010;
bitset<N> vis[N];
int arr[N][N],cnt,n,m;

unordered_map<int,vector<pii>> dij = {
    {1, { {0,-1}, {0,1} }},
    {2, { {1,0}, {-1,0} }},
    {3, { {-1,0}, {0,1} }},
    {4, { {1,0}, {0,1} } },
    {5, { {0,-1}, {1,0} }},
    {6, { {0,-1}, {-1,0} }},
};

bool canGo(pii u, pii v){
    if(v.second < u.second){ // go left
        if(arr[v.first][v.second] == 1 || arr[v.first][v.second] == 3 || arr[v.first][v.second] == 4) return true;
        return false;
    }
    else if(v.second > u.second){ // go right
        if(arr[v.first][v.second] == 1 || arr[v.first][v.second] == 5 || arr[v.first][v.second] == 6) return true;
        return false;
    }
    else if(v.first > u.first){ // go down
        if(arr[v.first][v.second] == 2 || arr[v.first][v.second] == 3 || arr[v.first][v.second] == 6) return true;
        return false;
    }
    else{ // go up
        if(arr[v.first][v.second] == 2 || arr[v.first][v.second] == 4 || arr[v.first][v.second] == 5) return true;
        return false;
    }
}

bool run(pii u,pii p,pii st,int state){
    bool ch = false;
    for(auto x:dij[arr[u.first][u.second]]){
        pii v = {u.first+x.first, u.second+x.second};
        if(v.first < 0 || v.first >= n || v.second < 0 || v.second >= m) continue;
        if(v == p) continue;
        if(v == st && canGo(u,v)){
            cnt = state;
            return true;
        }
        if(canGo(u,v) && vis[v.first][v.second] == false){
           vis[v.first][v.second] = true;
           cnt++;
           ch |= run(v,u,st,state+1);
        }
    }

    return ch;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    int mx = 0, loops = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j]){
                vis[i][j] = true;
                cnt = 0;
                bool ch = run({i,j},{i,j},{i,j},1);
                if(ch){
                    mx = max(mx,cnt);
                    loops++;
                }
            }
        }
    }
    cout<<loops<<' '<<mx;
    
    return 0;
}

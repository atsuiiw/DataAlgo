#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 510;
double R[N][N], dis[N][N];

bool sol(){
    int n; cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>dis[i][j];
        }
    }
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                dis[i][j] = max(dis[i][j], dis[i][k] * dis[k][j]);
            }
        }
    }
    for(int i=1;i<=n;i++) if(dis[i][i] > 1) return true;
    
    return false;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(0);
    int q; cin>>q;
    while(q--){
        if(sol()) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}

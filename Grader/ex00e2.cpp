#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;

const int N = 110;
int arr[N][N];
int n,m;

bool checkValid(pii u, pii v){
    if(u.first <= v.first && u.second <= v.second) return true;
    return false;
}

bool isInside(pii u){
    return u.first>=1 && u.first<=n && u.second>=1 && u.second<=m;
}

bool checkInside(pii u, pii v){
    if(isInside(u) && isInside(v)) return true;
    if((u.first < 1 || u.second < 1) && isInside(v)) return true;
    if((v.first > n || v.second > m) && isInside(u)) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    int q; cin>>q;
    for(int i=1;i<=n;i++) for(int j=1;j<=m;j++) cin>>arr[i][j];
    
    while(q--){
        pii u,v;
        cin>>u.first>>u.second>>v.first>>v.second;

        if(!checkValid(u,v)) cout<<"INVALID\n";
        else if(!checkInside(u,v)) cout<<"OUTSIDE\n";
        else{
            u.first = max(1,u.first);
            u.second = max(1,u.second);
            v.first = min(v.first, n);
            v.second = min(v.second,m);
            int mx = arr[u.first][u.second];
            for(int i=u.first;i<=v.first;i++){
                for(int j=u.second;j<=v.second;j++){
                    mx = max(mx,arr[i][j]);
                }
            }
            cout<<mx<<'\n';
        }
    }
    return 0;
}

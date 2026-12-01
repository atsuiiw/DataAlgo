#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int long long
using pii = pair<int,int>;

const int N = 1010;
int n,m,k;
int X[N][N], Y[N][N], Z[N][N], comp[N][N];

struct A{
    int val,amount;
    bool operator < (const A&o) const{
        if(val != o.val) return val > o.val;
        return amount > o.amount;
    }
};
vector<A> vec;

void build(){
    for(int j=0;j<m;j++){
        int mx1 = 0, mx2 = 0;
        for(int i=0;i<n;i++){
            if(Y[i][j] >= mx1){
                mx2 = mx1;
                mx1 = Y[i][j];
            }
            else if(Y[i][j] >= mx2){
                mx2 = Y[i][j];
            }
        }
        for(int i=0;i<n;i++){
            int hi = (Y[i][j] == mx1 ? mx2 : mx1);
            int lo = X[i][j];
            comp[i][j] = hi-lo;
        }
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m>>k;

    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>X[i][j];
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>Y[i][j];
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>Z[i][j];
    
    build();

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            vec.push_back({comp[i][j], Z[i][j]});
        }
    }

    sort(vec.begin(),vec.end());
    int sum = 0;
    for(auto x:vec){
        if(x.amount == 0) continue;
        if(x.val <= 0 || k==0) break;
        if(x.amount <= k){
            sum += x.amount * x.val;
            k -= x.amount;
        }
        else {
            sum += k * x.val;
            k = 0;
            break;
        }
    }
    cout<<sum;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 17;
int n,K,s,cnt;
ll dp[N][10*N];
// dp[i][j] = change ith 1 and get sum equal to j

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>K>>s;
    for(int i=1;i<=n;i++){
        int p; cin>>p;
        if(p) cnt++;
    }

    int m = cnt;
    dp[0][0] = 1;
    for(int i=1;i<=m;i++){
        for(int x=1;x<=s;x++){
            for(int j=K;j>=1;j--){
                if(x-j >= 0) dp[i][x] += dp[i-1][x-j];
            }
        }
    }
    cout<<dp[m][s];
    return 0;
}

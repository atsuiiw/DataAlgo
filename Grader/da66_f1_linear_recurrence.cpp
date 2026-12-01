#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 32717;
const int N = 1010;
int a[N], c[N], dp[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(0);
    int k,n; cin>>k>>n;
    for(int i=1;i<=k;i++) cin>>c[i];
    for(int i=0;i<k;i++) cin>>a[i];

    for(int i=0;i<k;i++) dp[i] = a[i];
    for(int i=k;i<=n;i++){
        int sum = 0;
        for(int j=1;j<=k;j++) sum = (sum + (dp[i-j] * c[j]) % MOD) % MOD;
        dp[i] = sum;
    }
    cout<<dp[n];
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 10;
int p[N], h[N];
int sum = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,k,w; cin>>n>>m>>k>>w;
    for(int i=0;i<m;i++) cin>>p[i];
    for(int i=0;i<m;i++) cin>>h[i], sum+=h[i];
    sort(p,p+m);

    while(k--){
        int pos; cin>>pos;
        int hi = upper_bound(p,p+m,pos+w) - p - 1;
        int lo = lower_bound(p,p+m,pos-w) - p;
        if(lo > hi) continue;
        for(int i=lo;i<=hi;i++){
            if(h[i] > 0){
                h[i]--;
                sum--;
                break;
            }
        }
    }
    cout<<sum;

    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n>>m;
    vector<int> vec(n);
    for(auto& x:vec) cin>>x;
    sort(vec.begin(),vec.end());

    while(m--){
        int p; cin>>p;
        int ans = 0;
        int it = lower_bound(vec.begin(),vec.end(),p) - vec.begin();
        if(it == 0) ans = vec[0];
        else if(it == n) ans = vec[n-1];
        else{
            if(vec[it] - p <= p - vec[it-1]) ans = vec[it];
            else ans = vec[it-1];
        }
        cout<<ans<<' ';
    }
    return 0;
}

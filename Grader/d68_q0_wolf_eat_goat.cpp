#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m; cin>>n;
    
    vector<int> vec(n);
    for(auto& x:vec) cin>>x;
    sort(vec.begin(),vec.end());

    cin>>m;
    while(m--){
        int a; cin>>a;
        int id = lower_bound(vec.begin(),vec.end(),a) - vec.begin();
        int ans = INT_MAX;
        if(id==0) ans = vec[0]-a;
        else if(id==n) ans = a-vec[n-1];
        else ans = min(vec[id]-a,a-vec[id-1]);

        cout<<ans<<'\n';

    }
    return 0;
}

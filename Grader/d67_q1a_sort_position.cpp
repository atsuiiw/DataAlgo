#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct A{
    int val,id;
    bool operator < (const A&o) const{
        if(val != o.val) return val < o.val;
        return id < o.id;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<A> vec(n);
    vector<int> ans(n);
    int i = 1;
    for(auto& x:vec) cin>>x.val, x.id = i++;
    sort(vec.begin(),vec.end());
    for(i=0;i<n;i++){
        ans[vec[i].id-1] = i+1;
    }
    for(auto x:ans) cout<<x<<' ';
    return 0;
}

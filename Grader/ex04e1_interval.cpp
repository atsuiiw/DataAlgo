#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct A{
    int st,en;
    bool operator < (const A&o) const {
        if(en != o.en) return en < o.en;
        return st < o.st;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    
    vector<A> vec(n);
    for(auto& x:vec) cin>>x.st;
    for(auto& x:vec) cin>>x.en;
    sort(vec.begin(),vec.end());

    int cnt = 0, last = -1;
    for(int i=0;i<n;i++){
        if(vec[i].st >= last){
            last = vec[i].en;
            cnt++;
        }
    }
    
    cout<<cnt;

    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1010;
vector<int> arr(N), seg(N);

int build(int l,int r,int id){
    if(l==r){
        seg[id] = arr[l];
        return arr[l];
    }
    int mid = (l+r)/2;
    int L = build(l,mid,id*2);
    int R = build(mid+1,r,id*2+1);
    return seg[id] = max(L,R);
}

int query(int l,int r,int id,int L,int R){
    if(r<=R && l>=L && l<=r) return seg[id];
    if(r<L || l>R) return -INT_MAX;
    int mid = (l+r)/2;
    int ll = query(l,mid,id*2,L,R);
    int rr = query(mid+1,r,id*2+1,L,R);
    return max(ll,rr);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    for(int i=1;i<=n;i++) cin>>arr[i];

    build(1,n,1);

    int q; cin>>q;
    while(q--){
        int l,r; cin>>l>>r;
        cout<<query(1,n,1,l,r)<<'\n';
    }
    return 0;
}

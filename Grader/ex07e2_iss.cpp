#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int cnt = 0;
void run(int cur,int last){
    if(cur==0){
        cnt++;
        return ;
    }
    for(int i=last;i>=1;i--){
        if(cur-i < 0) continue;
        run(cur-i,i);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    run(n,n);
    cout<<cnt;
    return 0;
}

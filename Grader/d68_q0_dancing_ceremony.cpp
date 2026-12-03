#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 200010;
int arr[N],temp[N];
ll cnt;

void merge(int l,int r){
    if(l==r) return ;
    int mid = (l+r)/2;
    merge(l,mid);
    merge(mid+1,r);
    
    for(int p=l;p<=mid;p++){
        int id = upper_bound(arr+mid+1,arr+r+1,-arr[p]) - arr;
        if(id > r) continue;
        cnt += r-id+1;
    }

    int i = l, j = mid+1, k = l;

    while(i<=mid && j<=r){
        if(arr[i] < arr[j]){
            temp[k++] = arr[i++];
        }
        else{
            temp[k++] = arr[j++];
        }
    }
    while(i<=mid) temp[k++] = arr[i++];
    while(j<=r) temp[k++] = arr[j++];
    
    for(i=l;i<=r;i++) arr[i] = temp[i];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    for(int i=1;i<=n;i++) cin>>arr[i];
    for(int i=1;i<=n;i++){
        int p; cin>>p;
        arr[i]-=p;
    }

    merge(1,n);
    cout<<cnt;
    return 0;
}

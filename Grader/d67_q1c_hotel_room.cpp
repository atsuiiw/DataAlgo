#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 100010;
set<pair<int,int>> s;

pair<int,int> eraseAndInsert(int p, set<pair<int,int>>::iterator id){
    auto temp = *id;
    temp.first -=p;
    s.erase(id);
    s.insert(temp);
    return {-temp.second,p};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,sum=0; cin>>n>>m;

    for(int i=1;i<=n;i++){
        int p; cin>>p;
        s.insert({p,-i}), sum+=p;
    }
    while(m--){
        int p; cin>>p;
        if(p > sum){
            cout<<"-1\n";
            continue;
        }
        else{
            auto id = s.lower_bound({p,INT_MIN});
            
            sum -= p;
            // too many
            if(id == s.end()){
                id--;
                id = s.lower_bound({id->first,INT_MIN});
                vector<pair<int,int>> group;
                while(p>0){
                    auto temp = *id;
                    group.push_back({-temp.second,min(p,temp.first)});
                   
                    if(p >= temp.first){
                        p -= temp.first;
                        temp.first = 0;
                    }
                    else{
                        temp.first -= p;
                        p = 0;
                    }
                    s.erase(id);
                    s.insert(temp);

                    if(p==0) break; 
                    id = s.lower_bound({p,INT_MIN});
                    if(id == s.end()){
                        id--;
                        id = s.lower_bound({id->first,INT_MIN});
                    }
                }
                sort(group.begin(),group.end());
                for(auto x:group) cout<<x.first<<' '<<x.second<<' ';
                cout<<'\n';
            }
            else{
                pair<int,int> ans = eraseAndInsert(p,id);
                cout<<ans.first<<' '<<ans.second<<'\n';
            }
        }
    }
    return 0;
}

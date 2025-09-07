#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
const ll N=1e5+10;
vector<ll> graph[N];
vector<bool> vis;
bool flag=1;
map<ll,ll> mp;
void dfs(ll parent ,ll vertex , ll color){
	vis[vertex]=true;
	mp.insert({vertex,color});
	for(auto child : graph[vertex]){
		if(!vis[child]){
			dfs(vertex, child , 1^color);
		}
		else{
			if(child != parent){
				if(mp[child] == mp[vertex]){flag=0;}
			}
		}
	}
}
int main(){
   	ll n,m; cin>>n>>m;
   	vis.resize(n+1);
   	for(ll i = 0 ;i<m;i++){
   		ll v1,v2; cin>>v1>>v2;
   		graph[v1-1].push_back(v2-1);
   		graph[v2-1].push_back(v1-1);
   	}
   	for(ll i =0;i<n;i++){
   		dfs(-1,i,0);
   	}
   	if(flag){
   		for(auto i:mp){
   			cout<<i.second+1<<" ";
   		}
   	}
   	else{cout<<"IMPOSSIBLE";}
    return 0 ;
}
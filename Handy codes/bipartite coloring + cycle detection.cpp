#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
const ll N=1e5+10;
vector<ll> graph[N];
vector<bool> vis;
bool flag=1;
map<ll,ll> mp;
bool iscycle(ll parent , ll vertex){
	vis[vertex]=true;
	for(auto child : graph[vertex]){
		if(!vis[child]){
			iscycle(vertex , child);
		}
		else{
			if(child!=parent){return true;}
		}
	}
	return false;
}
void bipartite_coloring(ll parent ,ll vertex , ll color){
	vis[vertex]=true;
	mp.insert({vertex,color});
	for(auto child : graph[vertex]){
		if(!vis[child]){
			bipartite_coloring(vertex, child , 1^color);
		}
		else{
			if(child != parent){
				if(mp[child] == mp[vertex]){flag=0;}
			}
		}
	}
}

bool coloringusingbfs(vector<vector<ll>> &graph,ll node,ll par,vector<bool> &vis,map<ll,ll>&mp,ll col){
	vis[node]=true;
	mp[node]=col;
	for(auto child:graph[node]){
		if(!vis[child]){
			coloring(graph,child,node,vis,mp,1^col);
		}
		else{
			if(child!=par){
				return false;
			}
		}
	}
	return true;
}

int main(){
   	ll n,m; cin>>n>>m;
   	vis.resize(n+1);
   	for(ll i = 0 ;i<m;i++){
   		ll v1,v2; cin>>v1>>v2;
   		graph[v1-1].push_back(v2-1);
   		graph[v2-1].push_back(v1-1);
   	}
   	ll cycle=false;
   	for(ll i =0;i<n;i++){
   		if(!vis[i]){cycle = cycle | iscycle(-1,i);}
   	}
   	cout<<"cycle? "<<cycle;
   	for(ll i =0;i<n;i++){
   		if(!vis[i]){bipartite_coloring(-1,i,0);}
   	}
   	if(flag){
   		for(auto i:mp){
   			cout<<"node: "<<i.first+1<<" color: "<<i.second+1<<" "<<endl;
   		}
   	}
   	else{cout<<"IMPOSSIBLE";}
    return 0 ;
}
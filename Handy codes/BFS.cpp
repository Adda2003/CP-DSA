#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

void bfs(ll vertex,vector<vector<ll>> &graph,vector<ll> &dis,vector<bool> &vis,vector<ll> &parent){
	queue<ll> q;
	q.push(vertex);
	vis[vertex]=true;
	dis[vertex]=0; parent[vertex]=-1;
	while(!q.empty()){
		ll v=q.front();
		// cout<<q.front()<<" ";
		for(auto child : graph[v]){
			if(!vis[child]){
				q.push(child);
				vis[child]=true;
				dis[child]=dis[v]+1;parent[child]=v;
			}
		}
		q.pop();
	}
}
void bfslvlwise(ll vertex,vector<vector<ll>> &graph,vector<ll> &dis,vector<bool> &vis,vector<ll> &parent){
	queue<ll> q;
	q.push(vertex);
	vis[vertex]=true;
	ll lvl=0;
	while(!q.empty()){
		lvl++;
		cout<<"level "<<lvl<<" :";
		ll n=q.size();
		for(auto i=0;i<n;i++){
			ll v = q.front();
			q.pop();
			cout<<v<<" ";
			for(auto child:graph[v]){
				if(!vis[child]){
					q.push(child);
					vis[child]=true;
				}
			}
		}
		cout<<endl;
	}
}
int main(){
   	ll n,m; cin>>n>>m;
    vector<vector<ll>> graph(n+1);
    vector<bool> vis(n+1); vector<ll> dis(n+1);vector<ll> parent(n+1);
    for(ll i=0;i<m;i++){
    	ll v1,v2;
    	cin>>v1>>v2;
    	graph[v1].push_back(v2);
    	graph[v2].push_back(v1);
    }
    ll source=1; ll target=7;
    bfs(source,graph,dis,vis,parent);
    cout<<dis[target]<<endl; //shortest distance between source and target
    if(!vis[target]){cout<<"No path";}
    else{
    	vector<ll> path;
    	for(ll v=target ; v!=source ; v=parent[v]){
    		path.push_back(v);
    	}
    	reverse(path.begin(),path.end());
    	printvec(path); // shortest path betwween source and target
    }
    // for(ll i=0;i<n;i++){
    	// if(!vis[i]){
    		// bfslvlwise(i,graph,dis,vis,parent);
    	// }
    // }
    return 0 ;
}
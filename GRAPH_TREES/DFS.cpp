#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const ll N=1e5+10;
vector<ll> graph[N];
vector <pair<ll,ll>> graph1[N]; // for weighted graph

vector<ll> connected[N];
vector<bool> vis;
ll cnt=0;
void dfs(ll vertex){
	//take action on the vertex after entering the vertexd
	vis[vertex]=true;
	connected[cnt].push_back(vertex);
	for(auto child : graph[vertex]){
		//take action on the child before entering the child node
		if(!vis[child]){
			dfs(child);
		}
		//take action on the child after entering the child node
	}
	//take action before exiting the vertex
}

int main(){
    ll n,m; cin>>n>>m;
    vis.resize(n+1);
    for(ll i=0;i<m;i++){
    	ll v1,v2;
    	cin>>v1>>v2;
    	graph[v1].push_back(v2);
    	graph[v2].push_back(v1);
    }
    for(ll i=0;i<n;i++){
    	if(!vis[i]){
    		dfs(i);
    		cnt++;
    	}
    }
    cout<<cnt<<endl;
    for(auto i:connected){
    	for(auto j:i){cout<<j<<" ";}
    	cout<<endl;
    }
}
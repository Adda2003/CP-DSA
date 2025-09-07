#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const ll N=100001;
vector<ll> graph[N+1];
vector <pair<ll,ll>> graph1[N]; // for weighted graph

vector<ll> connected[N+1];
vector<bool> vis;
ll cnt=0;
void dfs(ll vertex){
	//take action on the vertex after entering the vertexd
	vis[vertex]=true;
	connected[cnt].push_back(vertex);
	for(ll child : graph[vertex]){
		//take action on the child before entering the child node
		if(!vis[child]){
			dfs(child);
		}
		//take action on the child after entering the child node
	}
	//take action before exiting the vertex
}

int main(){
    ll n,e;
    cin>>n>>e;
    vis.resize(n+1);
    for(ll i=0;i<e;i++){
    	ll v1,v2;
    	cin>>v1>>v2;
    	graph[v1].push_back(v2);
    	graph[v2].push_back(v1);
    }
    for(ll i=0;i<=n;i++){
    	if(!vis[i]){
    		dfs(i);
    		cnt++;
    	}
    }
    // cout<<cnt-1<<endl;
    // for(ll i=1;i<cnt;i++){
    	// for(auto j:connected[i]){cout<<j<<" ";}
    	// cout<<endl;
    // }
    ll zero=0;
    cout<<max(zero,cnt-2)<<endl;
    if(cnt-2>0){for(ll i=1;i<cnt-1;i++){
    	cout<<connected[i][0]<<" "<<connected[i+1][0]<<endl;
    }}
}
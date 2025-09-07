#include<bits/stdc++.h>
#define ll long long int
using namespace std;
void dfs(ll parent,ll vertex,ll color,vector<vector<ll>> &graph,vector<bool> &vis,map<ll,ll> &mp){
	vis[vertex]=true;
	mp.insert({vertex,color});
	for(auto child : graph[vertex]){
		if(!vis[child]){
			dfs(vertex,child,1^color,graph,vis,mp);
		}
	}

}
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

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    ll t;cin>>t;
    while(t--){
    	ll n,m; cin>>n>>m;
    	vector<vector<ll>> graph(n+1);
    	vector<bool> vis(n+1); vector<ll> dis(n+1);vector<ll> parent(n+1);
		map<ll,ll> mp;
		for(ll i=1;i<=m;i++){
			ll v1,v2;cin>>v1>>v2;
			graph[v1].push_back(v2);
			graph[v2].push_back(v1);
		}
		// dfs(0,1,0,graph,vis,mp);
		// ll zero=0,one=0;
		// for(auto i:mp){
			// if(i.second==0){zero++;}
			// else{one++;}
		// }
		// if(zero<=n/2){
			// cout<<zero<<endl;
			// for(auto i:mp){
				// if(i.second==0){cout<<i.first<<" ";}
			// }
			// cout<<endl;
		// }
		// else{
			// cout<<one<<endl;
			// for(auto i:mp){
				// if(i.second==1){cout<<i.first<<" ";}
			// }
			// cout<<endl;
		// }
		
		ll o=0,e=0; vector<ll> odd,even;
		bfs(1,graph,dis,vis,parent);
		for(ll i=1;i<=n;i++){
			if((1&dis[i])){o++;odd.push_back(i);}
			else{e++;even.push_back(i);}
		}

		if(o<=n/2){
			cout<<o<<"\n";
			for(ll i:odd){cout<<i<<" ";}
			cout<<"\n";
		}
		else{
			cout<<e<<"\n";
			for(ll i:even){cout<<i<<" ";}
			cout<<"\n";
		}
    }
}
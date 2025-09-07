#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
ll p,c;bool flag=0;
void bfs(vector<vector<ll>>&graph,ll root,vector<bool>&vis,vector<ll>&dis, vector<ll> &par){
	queue<ll>q;
	q.push(root);par[root]=-1;
	vis[root]=true;
	while(!q.empty()){
		ll node=q.front();
		for(auto child:graph[node]){
			if(!vis[child]){
				q.push(child);dis[child]=dis[node]+1;par[child]=node;
				vis[child]=true;
			}
			else{
				if(child!=par[node]){
					c=child;p=node;
					flag=1;
					
				}
			}
		}
		q.pop();
	}
}
void dfs(vector<vector<ll>>&graph,ll node,ll par,vector<bool>&vis,vector<ll>&pardfs){
	vis[node]=true;
	// cout<<node+1<<" ";
	pardfs[node]=par;
	for(auto i:graph[node]){
		if(!vis[i]){
			dfs(graph,i,node,vis,pardfs);
		}
		else{
			if(i!=par){c=i;p=node;flag=1;}
		}
	}
}
int main(){
   	ll n,m;cin>>n>>m;
   	vector<vector<ll>>graph(n);
   	vector<bool>vis(n);
   	vector<ll>dis(n),par(n),pardfs(n);
   	for(int i=0;i<m;i++){
   		ll u,v;cin>>u>>v;
   		graph[u-1].push_back(v-1);
   		graph[v-1].push_back(u-1);
   	}
  	// for(ll i=0;i<n;i++){
  		// if(!vis[i]){bfs(graph,i,vis,dis,par);}
  	// }
  	// for(int i=0;i<n;i++)vis[i]=0;
  	for(ll i=0;i<n;i++){
  		if(!vis[i]){dfs(graph,i,-1,vis,pardfs);}
  	}
  	if(flag){
  		vector<ll>ans;
  	// cout<<c+1<<" "<<p+1<<endl;
  	// for(int i=0;i<n;i++){cout<<pardfs[i]+1<<" ";}
  	ll i=c;
  	// cout<<endl;
  	ans.push_back(c+1);
  	while(pardfs[i]!=p){
  		ans.push_back(pardfs[i]+1);
  		i=pardfs[i];
  	}
  	ans.push_back(p+1);ans.push_back(c+1);
  	cout<<ans.size()<<endl;printvec(ans);
  	}
  	else{cout<<"IMPOSSIBLE";}
    return 0 ;
}
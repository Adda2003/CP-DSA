#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
set<ll>st;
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
				if(child==root){
					st.insert(root);
				}
			}
		}
		q.pop();
	}
}
int main(){
   	ll n,m;cin>>n>>m;
   	vector<vector<ll>>graph(n);
   	vector<bool>vis(n);
   	vector<ll>dis(n),par(n);
   	for(int i=0;i<m;i++){
   		ll u,v;cin>>u>>v;
   		graph[u-1].push_back(v-1);
   		graph[v-1].push_back(u-1);
   	}
  	for(ll i=0;i<n;i++){
  		for(int i=0;i<n;i++){vis[i]=0;}
  		bfs(graph,i,vis,dis,par);
  	}
  	cout<<st.size();
    return 0 ;
}
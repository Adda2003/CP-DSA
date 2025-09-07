#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

const ll N=1e5+10;
vector<bool> vis;
vector<vector<ll>> graph(N);
vector<vector<ll>> revgraph(N);
vector<ll> dis,parent;
void bfs(ll vertex, vector<vector<ll>> &graph){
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
				dis[child]=dis[v]+1; parent[child]=v;
			}
		}
		q.pop();
	}
}
int main(){
   	ll n, m; cin>>n>>m;
   	vis.resize(n),dis.resize(n),parent.resize(n);
    for(ll i=0;i<m;i++){
    	ll v1,v2;
    	cin>>v1>>v2;
    	graph[v1-1].push_back(v2-1);
    	revgraph[v2-1].push_back(v1-1);
    }
    bfs(0,graph);
 	   
 	 	ll mn = *min_element(vis.begin(),vis.end());
 	if(mn == 0){
 		cout<<"NO\n";
 		ll num = 0;
 		for(int i=0;i<n;i++){
 			if(vis[i]==0)num=i+1;
 		}
 		cout<<"1 "<<num<<endl;
 		return 0;
 	}

 	// for(auto x: vis){
 		// cout<<x<<" ";
 	// }cout<<endl;
//  	
 	vis.assign(n, 0);
 	bfs(0,revgraph);
 	
 	// }cout<<endl;
 	mn = *min_element(vis.begin(),vis.end());
 	if(mn == 0){
 		cout<<"NO\n";
 		ll num = 0;
 		for(int i=0;i<n;i++){
 			if(vis[i]==0)num=i+1;
 		}
 		cout<<num<<" 1"<<endl;
 	}
 	else {
 		cout<<"YES\n";
 	}
 	
 	
    return 0 ;
}
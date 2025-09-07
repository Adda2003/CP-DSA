#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
#define For(i, a) for (int i = 0; i < (a); i++)
#define all(x) (x).begin(), (x).end() 
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORE(i, a, b) for (int i = (a); i <= (b); i++)
#define trav(a, x) for (auto &a : x)

void setIO(string name) {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if(name[0]=='0') return;
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
int n,m,t=1;
vector<vector<int>>g;
vector<int>tdfs,low;
vector<bool>vis;
vector<pair<int,int>>bridge;
void dfs(int node,int par=-1){
	vis[node]=true;
	tdfs[node]=t;low[node]=t;
	t++;
	for(auto c:g[node]){
		if(!vis[c]){
			dfs(c,node);
		}
		else{
			if(c!=par){
				low[node]=min(low[c],low[node]);
			}
		}
	}
	if(par!=-1){
		low[par]=min(low[node],low[par]);
		if(low[par]!=low[node]){bridge.push_back({par,node});}
	}
}
int main(){
   	setIO("0");
	cin>>n>>m;
	g.resize(n); tdfs.resize(n); low.resize(n); vis.resize(n);
	For(i,m){
		int u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dfs(0);
	trav(i,bridge){
		cout<<i.first<<" "<<i.second<<endl;
	}
	
    return 0 ;
}
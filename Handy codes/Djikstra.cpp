#include <bits/stdc++.h>
using namespace std;
using ll=long long; 
using pint = pair<int,int>; using pll=pair<ll,ll>;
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

vector<vector<pint>>g;
vector<ll>dis;
ll n,m;

void dijkstra(ll src){
	dis[src]=0;
	priority_queue<pll>q;
	q.push({0,src});
	while(!q.empty()){
		ll d=-q.top().first,u=q.top().second;q.pop();
		if(d!=dis[u]) continue;	
		for(auto c:g[u]){
			ll v=c.first,w=c.second;
			if(dis[u]+w<dis[v]){
				dis[v]=dis[u]+w;
				q.push({-dis[v],v});
			}
		}
	}
}

int main(){
   	setIO("0");
	cin>>n>>m;
	g.resize(n);
	dis.resize(n,LLONG_MAX);
	For(i,m){
		ll u,v,w;cin>>u>>v>>w;
		g[u-1].push_back({v-1,w});
		// g[v-1].push_back({u-1,w});
	}
	dijkstra(0);
	For(i,n) cout<<dis[i]<<" ";
    return 0 ;
}
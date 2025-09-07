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
int n,m;
vector<vector<int>>g;
vector<vector<ll>>dis;

int main(){
   	setIO("0");
	int n,m,q;cin>>n>>m>>q;
	g.resize(n,vector<int>(n));
	dis.resize(n,vector<ll>(n,1e12));
	For(i,m){
		int u,v,w;cin>>u>>v>>w;
		if(g[u-1][v-1]){
			g[u-1][v-1]=min(g[u-1][v-1],w);
			g[v-1][u-1]=min(g[v-1][u-1],w);
		}
		else {g[u-1][v-1]=w;
		g[v-1][u-1]=w;}
	}
	For(i,n) {
		For(j,n){
			if(i==j) dis[i][j]=0;
			else if(g[i][j]) dis[i][j]=g[i][j];
		}
	}
	For(k,n){
		For(i,n){
			For(j,n){
				dis[i][j]=min(dis[i][j],dis[i][k]+dis[k][j]);
			}
		}
	}
	For(i,q){
		int u,v;cin>>u>>v;
		if(dis[u-1][v-1]!=1e12) cout<<dis[u-1][v-1]<<endl;
		else cout<<-1<<endl;
	}
    return 0 ;
}
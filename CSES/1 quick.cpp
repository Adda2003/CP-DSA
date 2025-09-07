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

class Disjointsets{
	private:
		vector<int>par;
		vector<int>rank;
	public:
		Disjointsets(int size) : par(size) , rank(size,1) {
			for(int i=0;i<size;i++){
				par[i]=i;
			}
		}
		
		int find(int x){
			if(par[x]==x){return x;}
			else return par[x]=find(par[x]);
		}
		
		bool unite(int x, int y){
			int x_root=find(x),y_root=find(y);
			if(x_root==y_root) return false;
			if(rank[x_root]>=rank[y_root]){
				par[y_root]=x_root;
				rank[x_root]+=rank[y_root];
			}
			else{
				par[x_root]=y_root;
				rank[y_root]+=rank[x_root];
			}
			return true;
		}
		
		bool connected(int x,int y){
			return find(x)==find(y);
		}
};

int main(){
   	setIO("closing");
	int n,q;cin>>n>>q;
	vector<vector<int>>g(n);
	vector<int>perm(n);
	For(i,q){
		int u,v;cin>>u>>v;
		g[u-1].push_back(v-1);
		g[v-1].push_back(u-1);
	}
	int cnt=n;
	Disjointsets dsu(n);
	For(i,n) cin>>perm[i];
	reverse(all(perm));
	map<int,int>mp;
	map<pint,int>mp1;
	vector<string>ans;
	For(i,n){
		int u=perm[i]-1;
		for(auto v:g[u]){
			if(mp[v] && mp1.count({u,v})==0){
				if(!dsu.connected(u,v)){
					cnt--;
				}
				mp1[{u,v}]=1;mp1[{v,u}]=1;
				dsu.unite(u,v);
			}
		}
		mp[u]=1;
		if(cnt+i==n) ans.push_back("YES");
		else ans.push_back("NO");
	}
	reverse(all(ans));
	trav(i,ans) cout<<i<<endl;
    return 0 ;
}
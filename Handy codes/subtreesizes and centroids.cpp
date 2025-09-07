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
int n;
vector<vector<int>>tree;
vector<int>subtreesize;
vector<int>centroids;

ll sum_of_distance_between_all_pairs=0;

void dfs(int node,int par=-1){
	subtreesize[node]=1;
	for(auto child:tree[node]){
		if(child!=par){
			dfs(child,node);
			subtreesize[node]+=subtreesize[child];
		}
	}
	bool iscentroid=true;
	for(auto child:tree[node]){
		if(child!=par){
			if(2*(subtreesize[child])>n) iscentroid=false;
		}
	}
	if(2*(n-subtreesize[node])>n) iscentroid=false;

	if(iscentroid) centroids.push_back(node+1);
	
	sum_of_distance_between_all_pairs+= 1LL*(subtreesize[node]*(n-subtreesize[node]));
	// if graph is weighted then just muliply it ans by wieght w also
	
}
int main(){
   	setIO("0");
   	cin>>n;
   	tree.resize(n);
	subtreesize.resize(n);
   	For(i,n-1){
   		int u,v;cin>>u>>v;
   		tree[u-1].push_back(v-1);
   		tree[v-1].push_back(u-1);
   	}
	dfs(0);
	trav(i,centroids) cout<<i<<" ";
    return 0 ;
}
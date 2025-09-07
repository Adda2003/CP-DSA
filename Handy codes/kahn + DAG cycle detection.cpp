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
vector<int>topo,indegree;
void kahn(){
	queue<int>q;
	For(i,n) {if(!indegree[i]) q.push(i);}
	while(!q.empty()){
		int x=q.front();
		q.pop();
		topo.push_back(x);
		for(auto c:g[x]){
			indegree[c]--;
			if(!indegree[c]) q.push(c);
		}
	}
}
int main(){
   	setIO("0");
	cin>>n>>m;
	g.resize(n);
	indegree.resize(n);
	For(i,m){
		int a,b;cin>>a>>b;
		g[a-1].push_back(b-1);
		indegree[b-1]++;
	}
	kahn();
	if(topo.size()!=n){cout<<"IMPOSSIBLE";return 0;}
	trav(i,topo){cout<<i+1<<" ";}
    return 0 ;
}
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
vector<vector<char>>graph;
vector<vector<int>>depth;
vector<pint>mov={{-1,0},{1,0},{0,1},{0,-1}};
bool isvalid(int r,int c, int n,int m){
	if(r<0 || r>n-1 || c<0 || c>m-1 || graph[r][c]=='.') return false;
	return true;
}
void bfs01(int r,int c, int n,int m){
	deque<pint>dq;
	dq.push_back({r,c});
	depth[r][c]=1;
	while(!dq.empty()){
		int x=dq.front().first,y=dq.front().second;
		dq.pop_front();
		for(int i=0;i<4;i++){
			int nwx=x+mov[i].first,nwy=y+mov[i].second;
			if(isvalid(nwx,nwy,n,m) && depth[nwx][nwy]==0){
				if(graph[x][y]==graph[nwx][nwy]){
					depth[nwx][nwy]=depth[x][y];
					dq.push_front({nwx,nwy});
				}
				else {
					depth[nwx][nwy]=depth[x][y]+1;
					dq.push_back({nwx,nwy});
				}
			}
		}
	}
}
int main(){
   	setIO("0");
	int n,m;cin>>n>>m;
	graph.resize(n,vector<char>(m));
	depth.resize(n,vector<int>(m));
	For(i,n) For(j,m) cin>>graph[i][j];
	bfs01(0,0,n,m);
	For(i,n) 
		{For(j,m) cout<<depth[i][j]<<" ";cout<<endl;}
    return 0 ;
}
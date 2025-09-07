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
vector<vector<char>>graph;
vector<vector<int>>depth,depth1;
vector<pint>mov={{-1,0},{1,0},{0,1},{0,-1}};
bool isvalid(int r,int c){
	if(r<0 || r>n-1 || c<0 || c>m-1 || graph[r][c]=='#') return false;
	return true;
}
bool reached(int r,int c){
	if(r==0 || r==n-1 || c==0 || c==m-1) return true;
	return false;
}


int main(){
   	setIO("0");
	cin>>n>>m;
	graph.resize(n,vector<char>(m));
	depth.resize(n,vector<int>(m));
	depth1.resize(n,vector<int>(m));
	queue<pint>q;
	int r,c;
	For(i,n) {
		For(j,m) {
			cin>>graph[i][j];
			if(graph[i][j]=='M'){q.push({i,j});depth[i][j]=1;}
			if(graph[i][j]=='A'){r=i;c=j;}
		}
	}
	while(!q.empty()){
		int x=q.front().first,y=q.front().second;
		q.pop();
		// cout<<x<<" "<<y<<" "<<" "<<depth[x][y]<<endl;
		for(int i=0;i<4;i++){
			int nx=x+mov[i].first,ny=y+mov[i].second;
			if(isvalid(nx,ny) && depth[nx][ny]==0){
				depth[nx][ny]=depth[x][y]+1;
				q.push({nx,ny});
			}
		}
	}
	// For(i,n){
		// For(j,m){
			// cout<<depth[i][j]<<" ";
		// }
		// cout<<endl;
	// }
	vector<vector<pint>>par(n,vector<pint>(m));
	q.push({r,c});
	depth1[r][c]=1;
	par[r][c]={-1,-1};
	int ans=-1;
	pint end;
	while(!q.empty()){
		int x=q.front().first,y=q.front().second;
		q.pop();
		if(reached(x,y)){
			ans=depth1[x][y]-1; end={x,y}; break;
		}
		for(int i=0;i<4;i++){
			int nx=x+mov[i].first,ny=y+mov[i].second;
			if(isvalid(nx,ny) && depth1[nx][ny]==0 && (depth1[x][y]+1<depth[nx][ny] || !depth[nx][ny])){
				depth1[nx][ny]=depth1[x][y]+1;
				par[nx][ny]={x,y};
				q.push({nx,ny});
			}
		}
	}
	if(ans==-1){cout<<"NO"<<endl;return 0;}
	else{cout<<"YES"<<endl<<ans<<endl;}
	int x=end.first,y=end.second;string s;
	while(par[x][y]!=par[r][c]){
		int px=par[x][y].first,py=par[x][y].second;
		// cout<<x<<" "<<y<<" "<<px<<" "<<py<<" "<<endl;
		if(px==x && py>y) s.push_back('L');
		if(px==x && py<y) s.push_back('R');
		if(py==y && px>x) s.push_back('U');
		if(py==y && px<x) s.push_back('D');
		x=px,y=py;
	}
	reverse(s.begin(),s.end());
	cout<<s;
    return 0 ;
}
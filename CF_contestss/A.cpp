#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void printvec(vector<ll> &v){for(ll &i : v){cout<< i <<" ";}}
ll n,m;
vector<pair<ll,ll>>mov={{-1,0},{1,0},{0,-1},{0,1}};
bool isvalid(ll x,ll y){
	if(x<0 || x>n-1 || y<0 || y>m-1){return false;}
	return true;
}

void bfs(ll r,ll c,vector<vector<bool>> &vis,vector<vector<char>> &graph){
	queue<pair<ll,ll>>q;
	q.push({r,c});
	while(!q.empty()){
		ll x=q.front().first,y=q.front().second;
		q.pop();
		if(graph[x][y]=='B' || graph[x][y]=='#') continue;
		if(vis[x][y]) continue;
		vis[x][y]=true;
		for(auto nw:mov){
			ll nwx=x+nw.first,nwy=y+nw.second;
			if(isvalid(nwx,nwy)){
				q.push({nwx,nwy});
			}
		}
	}
}
void dfs(ll r, ll c,vector<vector<bool>> &vis,vector<vector<char>> &graph){
	if(!isvalid(r,c) || graph[r][c]=='B' || graph[r][c]=='#' || vis[r][c]) return;
	vis[r][c]=true;
	for(auto nw:mov){
		ll nwr=r+nw.first,nwc=c+nw.second;
		if(isvalid(nwr,nwc)){
			dfs(nwr,nwc,vis,graph);
		}
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
    	cin>>n>>m;
    	bool flag=true;
    	vector<vector<char>> graph(n,vector<char>(m));
    	vector<vector<bool>>vis(n,vector<bool>(m));
    	for(int i=0;i<n;i++){
    		for(int j=0;j<m;j++){
    			cin>>graph[i][j];
    		}
    	}
    	for(int i=0;i<n;i++){
    		for(int j=0;j<m;j++){
    			if(graph[i][j]=='B'){
    				for(auto nw:mov){
    					ll x=i+nw.first,y=j+nw.second;
    					if(isvalid(x,y)){
    						if(graph[x][y]=='.'){graph[x][y]='#';}
    						else if(graph[x][y]=='G'){flag=false;}
    					}
    				}
    			}
    		}
    	}
    	if(!flag){cout<<"No"<<endl;continue;}
    	// if(graph[n-1][m-1]=='.'){dfs(n-1,m-1,vis,graph);}
    	if(graph[n-1][m-1]=='.'){bfs(n-1,m-1,vis,graph);}
    	for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				if(graph[i][j]=='G' && !vis[i][j]){
					flag=false;
				}
			}
	    }
	    if(flag){cout<<"Yes"<<endl;}
	    else {cout<<"No"<<endl;}
    }
    return 0 ;
}
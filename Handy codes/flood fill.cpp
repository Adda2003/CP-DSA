#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
vector<ll>sz(2*1e5);
ll cnt=0,n,m;
bool isvalid(ll r,c){
	if(r<0 || r>n-1 || c<0 || c>m-1) return false;
	return true;
}
void floodfilldfs(vector<vector<ll>>&graph,vector<vector<bool>>&vis,ll r,ll c,ll color){
	if(!isvalid(r,c)){return;}
	if(vis[r][c]){return;}
	if(graph[r][c]!=color){return;}
	sz[cnt]++;
	vis[r][c]=true;
	floodfill(graph,vis,r+1,c,color);
	floodfill(graph,vis,r-1,c,color);
	floodfill(graph,vis,r,c+1,color);
	floodfill(graph,vis,r,c-1,color);
	
}
vector<pair<ll,ll>> mov={{-1,0},{1,0},{0,-1},{0,1}};
void floodfillbfs(vector<vector<ll>>&graph,vector<vector<bool>>&vis,ll r,ll c,ll color){
	queue<pair<ll,ll>>q;
	q.push({r,c});
	while(!q.empty()){
		ll x=q.front().first,y=q.front().second;
		q.pop(); sz[cnt]++;
		if(!isvalid(x,y) || vis[x][y]){continue;}
		vis[x][y]=true;
		for(int i=0;i<4;i++){
			ll nwx=x+mov[i].first,nwy=y+mov[i].second;
			if(isvalid(nwx,nwy) && !vis[nwx][nwy] && graph[nwx][nwy]==color){
				q.push({nwx,nwy});
			}
		}
	}
}

int main(){
	cin>>n>>m;
	vector<vector<ll>>graph(n,vector<ll>(m));
	vector<vector<bool>>vis(n,vector<bool>(m));
	for(ll i=0;i<n;i++){
		for(ll j=0;j<m;j++){
			cin>>graph[i][j];
		}
	}
	for(ll i=0;i<n;i++){
		for(ll j=0;j<m;j++){
			if(!vis[i][j]){
				floodfill(graph,vis,i,j,graph[i][j]);
				cnt++;
			}
		}
	}
	cout<<cnt;
    return 0 ;
}
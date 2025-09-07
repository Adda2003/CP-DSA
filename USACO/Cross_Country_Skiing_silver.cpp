#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
void setIO(string name) {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
vector<pair<ll,ll>> mov={{-1,0},{1,0},{0,-1},{0,1}};
ll n,m;
bool isvalid(ll x, ll y){
	if(x<0 || x>n-1 || y<0 || y>m-1){
		return false;
	}
	return true;
}
void floodfillbfs(vector<vector<ll>>&graph,vector<vector<bool>>&vis,ll r,ll c,ll d){
	queue<pair<ll,ll>>q;
	q.push({r,c});
	while(!q.empty()){
		ll x=q.front().first,y=q.front().second;
		q.pop();
		if(!isvalid(x,y) || vis[x][y]){continue;}
		vis[x][y]=true;
		for(int i=0;i<4;i++){
			ll nwx=x+mov[i].first,nwy=y+mov[i].second;
			if(isvalid(nwx,nwy) && abs(graph[nwx][nwy]-graph[x][y])<=d){
				q.push({nwx,nwy});
			}
		}
	}
}
bool check(vector<vector<ll>>&waypt,vector<vector<bool>>&vis){
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(waypt[i][j] && !vis[i][j]){
				return false;
			}
		}
	}
	return true;
}
void clr(vector<vector<bool>>&vis){
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			vis[i][j]=false;
		}
	}
}
int main(){
	setIO("ccski");
	cin>>n>>m;
   	vector<vector<ll>> graph(n,vector<ll>(m)),waypt(n,vector<ll>(m));
   	vector<vector<bool>> vis(n,vector<bool>(m));
   	ll low=0,high=1e9;
   	for(int i=0;i<n;i++){
   		for(int j=0;j<m;j++){
   			cin>>graph[i][j];
   		}
   	}
   	ll r,c;
   	for(int i=0;i<n;i++){
   		for(int j=0;j<m;j++){
   			cin>>waypt[i][j];
   			if(waypt[i][j]){r=i;c=j;}
   		}
   	}
   	while(low<high){
   		ll d = (low+high)/2;
   		clr(vis);
   		floodfillbfs(graph,vis,r,c,d);
   		if(check(waypt,vis)){
   			high=d;
   		}
   		else{
   			low=d+1;
   		}
   		// cout<<d<<endl;
   	}
   	cout<<low;
	
    return 0 ;
}
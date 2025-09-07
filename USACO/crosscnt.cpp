#include <bits/stdc++.h>
using namespace std;
using ll=long long; 
using pll = pair<ll,ll>;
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
ll n,k,r,cnt=0;
vector<ll> sz(100);
vector<vector<map<pair<ll,ll>,ll>>>vecmp;
// vector<vector<pll>> roads(100,vector<pll>(100));
vector<pair<ll,ll>> mov={{-1,0},{1,0},{0,-1},{0,1}};
bool isvalid(ll x, ll y){
	if(x<0 || x>n-1 || y<0 || y>n-1){
		return false;
	}
	return true;
}
void floodfillbfs(vector<vector<ll>>&graph,vector<vector<bool>>&vis,ll r,ll c){
	queue<pll>q;
	q.push({r,c});
	while(!q.empty()){
		ll x=q.front().first,y=q.front().second;
		q.pop();
		if(graph[x][y]){sz[cnt]++;}
		vis[x][y]=true;
		for(int i=0;i<4;i++){
			ll nwx=x+mov[i].first,nwy=y+mov[i].second;
			if(isvalid(nwx,nwy) && !vis[nwx][nwy] && vecmp[x][y][{nwx,nwy}]==0){
				q.push({nwx,nwy});
			}
		}
	}
}


int main(){
	// setIO("countcross");
	cin>>n>>k>>r;
	vecmp.resize(n,vector<map<pair<ll,ll>,ll>>(n));
   	vector<vector<ll>> graph(n,vector<ll>(n));
   	vector<vector<bool>> vis(n,vector<bool>(n));
   	for(int i=0;i<r;i++){
   		ll a,b,c,d;cin>>a>>b>>c>>d;
   		vecmp[a-1][b-1].insert({{c-1,d-1},1});
   		vecmp[c-1][d-1].insert({{a-1,b-1},1});
   	}
   	for(int i=0;i<k;i++){
   		int a,b;cin>>a>>b;
   		graph[a-1][b-1]=1;
   	}
   	// cout<<vecmp[1][1][{1,2}];
   	for(ll i=0;i<n;i++){
   		for(ll j=0;j<n;j++){
   			if(!vis[i][j] && graph[i][j]){
   				floodfillbfs(graph,vis,i,j);
   				cnt++;
   			}
   		}
   	}
   	sz={1,3,2,4};
   	ll s=0,ss=0,p;
   	for(int i=0;i<4;i++){
   		// cout<<sz[i]<<" ";
   		s+=sz[i];
   		ss+= sz[i]*sz[i];
   	}
   	p=(s*s-ss)/2;
   	cout<<p;
    return 0 ;
}
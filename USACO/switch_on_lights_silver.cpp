#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using pll = pair<ll,ll>;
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
	if(x<0 || x>n-1 || y<0 || y>n-1){
		return false;
	}
	return true;
}

void floodfillbfs(multimap<pll,pll>&mp,vector<vector<bool>>&vis,vector<vector<bool>>&lit){
	queue<pair<ll,ll>>q;
	set<pll>st;
	q.push({0,0});
	lit[0][0]=true;st.insert({0,0});
	while(!q.empty()){
		ll x=q.front().first,y=q.front().second;
		// cout<<x+1<<" "<<y+1<<endl;
		q.pop();
		if(!isvalid(x,y)){continue;}
		if(!vis[x][y]){
			vis[x][y]=true;
			st.erase({x,y});
			for(auto m:mov){
				ll r=m.first+x,c=m.second+y;
				if(isvalid(r,c) && lit[r][c] && !vis[r][c]){
					st.insert({r,c});
					q.push({r,c});
				}
			}
			auto range = mp.equal_range({x,y});
			for (auto it = range.first; it != range.second; ++it) {
				lit[it->second.first][it->second.second]=true;
				for(auto m:mov){
					ll nwr=it->second.first+m.first,nwc=it->second.second+m.second;
					if(isvalid(nwr,nwc) && vis[nwr][nwc] && !vis[it->second.first][it->second.second]){
						st.insert({it->second.first,it->second.second});
						q.push({it->second.first,it->second.second});
					}
				}
			}
		}
		
		if(st.empty()){break;}
		// for(int i=0;i<4;i++){
			// ll nwx=x+mov[i].first,nwy=y+mov[i].second;
			// if(isvalid(nwx,nwy) && lit[nwx][nwy]){
				// q.push({nwx,nwy});
			// }
		// }
	}
}

int clr(vector<vector<bool>>&vis){
	int cnt=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(vis[i][j]) cnt++;
			// cout<<vis[i][j]<<" ";
			// vis[i][j]=false;
		}
		// cout<<endl;
	}
	return cnt;
}

int main(){
	setIO("lightson");
	cin>>n>>m;
   	// vector<vector<ll>> graph(n,vector<ll>(n));
   	vector<vector<bool>> vis(n,vector<bool>(n)),lit(n,vector<bool>(n));
   	multimap<pll,pll>mp;
   	for(int i=0;i<m;i++){
   		ll a,b,c,d;cin>>a>>b>>c>>d;
   		mp.insert({{a-1,b-1},{c-1,d-1}});
   	}
   	floodfillbfs(mp,vis,lit);
   	cout<<clr(lit);
    return 0 ;
}
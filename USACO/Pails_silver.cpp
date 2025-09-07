#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
int x,y,k,m;
bool isvalid(ll i, ll j){
	if(i<0 || i>x || j<0 || j>y){
		return false;
	}
	return true;
}
void setIO(string name) {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
int main(){
	setIO("pails");
	cin>>x>>y>>k>>m;
	vector<vector<int>> dis(x+1,vector<int>(y+1));
	for(int i=0;i<=x;i++){
		for(int j=0;j<=y;j++){
			dis[i][j]=INT_MAX;
		}
	}
	queue<pair<int,int>>q;
	q.push({0,0});
	dis[0][0]=0;
	while(!q.empty()){
		int i=q.front().first,j=q.front().second;
		// cout<<i<<" "<<j<<endl;
		q.pop();
		// if(!isvalid(i,j) || dis[i][j]>k) continue;
		int pourx=min(i,y-j),poury=min(x-i,j);
		vector<pair<int,int>>mov={{0,j},{i,0},{x,j},{i,y},{i-pourx,j+pourx},{i+poury,j-poury}};
		for(auto m:mov){
			int nwi=m.first,nwj=m.second;
			if(isvalid(nwi,nwj) && dis[nwi][nwj]==INT_MAX && dis[i][j]<k){
				dis[nwi][nwj]=dis[i][j]+1;
				q.push({nwi,nwj});
			}
		}
	}
	int ans=INT_MAX;
	for(int i=0;i<=x;i++){
		for(int j=0;j<=y;j++){
			// cout<<dis[i][j]<<" ";
			if(dis[i][j]<=k) ans=min(ans,abs(i+j-m));
		}
		// cout<<endl;
	}
	cout<<ans;
    return 0 ;
}
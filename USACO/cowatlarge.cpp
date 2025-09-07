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
	if(name.size()==1) return;
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
ll n,k;
vector<ll>disbes,disfarm;
vector<vector<ll>>farm;

int main(){
   	setIO("atlarge");
   	cin>>n>>k;
   	farm.resize(n);
   	disfarm.resize(n,INT_MAX);
   	disbes.resize(n,INT_MAX);
   	For(i,n-1){
   		ll a,b;cin>>a>>b;
   		farm[a-1].push_back(b-1);
   		farm[b-1].push_back(a-1);
   	}
   	queue<ll>q;
   	For(i,n){
   		if(farm[i].size()==1){
   			q.push(i);
   			disfarm[i]=0;
   		}
   	}
   	while(!q.empty()){
   		ll x=q.front();q.pop();
   		for(auto i:farm[x]){
   			if(disfarm[i]==INT_MAX){
   				q.push(i);
   				disfarm[i]=disfarm[x]+1;
   			}
   		}
   	}
   	// For(i,n) cout<<disfarm[i]<<" ";
   	q.push(k-1);
   	disbes[k-1]=0;
   	ll ans=0;
   	while(!q.empty()){
   		ll x=q.front();q.pop();
   		if(disbes[x]>=disfarm[x]){ans++; continue;}
   		for(auto i:farm[x]){
   			if(disbes[i]==INT_MAX){
   				q.push(i);
   				disbes[i]=disbes[x]+1;
   			}
   		}
   	}
   	cout<<ans;
    return 0 ;
}
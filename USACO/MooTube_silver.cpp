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
const int N=5000;
vector<vector<pair<int,int>>>graph(N);
int cnt;
int dfs(int node,int par,int k){
	cnt++;
	for(auto i:graph[node]){
		if(i.first != par && i.second>=k){
			dfs(i.first,node,k);
		}
	}
	return cnt;
}

int main(){
	setIO("mootube");
   	int n,q;cin>>n>>q;
   	for(int i=0;i<n-1;i++){
   		int u,v,w;cin>>u>>v>>w;
   		graph[u-1].push_back({v-1,w});
   		graph[v-1].push_back({u-1,w});
   	}
   	for(int i=0;i<q;i++){
   		cnt=0;
   		int k,node;
   		cin>>k>>node;
   		cout<<dfs(node-1,-1,k)-1<<endl;
   	}
    return 0 ;
}
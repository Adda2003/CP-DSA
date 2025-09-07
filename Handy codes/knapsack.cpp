#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
// #define end "\n"
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define For(i, a) for (int i = 0; i < (a); i++) 
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORE(i, a, b) for (int i = (a); i <= (b); i++)
#define trav(a, x) for (auto &a : x)
#define fastread()    (ios_base:: sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL));

void setIO(string name) {
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
void solve1(){
	// knapsack
    int N,W;cin>>N>>W;
    vector<int>v(N),w(N);
    For(i,N) cin>>w[i]>>v[i];
    vector<ll>prev(W+1),curr(W+1);
    for(int i=N-1;i>=0;i--){
    	for(int j=0;j<=W;j++){
    		if(w[i]<=W-j) curr[j]=max(prev[j],prev[j+w[i]]+v[i]);
    		else curr[j]=prev[j];
    	}
    	prev.assign(all(curr));
    }
    ll ans=0;
    For(i,W+1) ans=max(ans,curr[i]);
    cout<<ans;
}
ll dp[105][100005];
vector<int>v,w;
ll f(int lvl, int val_left){
	if(val_left==0) return 0;
	if(lvl<0) return 1e15;
	if(dp[lvl][val_left]!=-1) return dp[lvl][val_left];
	ll ans=f(lvl-1,val_left);
	if(val_left-v[lvl]>=0) ans=min(ans,f(lvl-1,val_left-v[lvl])+w[lvl]);
	return dp[lvl][val_left]=ans;
}
void solve(){
	// kanpsack - 2 
	int N,W;cin>>N>>W;
    v.resize(N),w.resize(N);
    For(i,N) cin>>w[i]>>v[i];
    int mx=1e5;
    memset(dp,-1,sizeof(dp));
    for(int i=mx;i>=0;i--){
    	if(f(N-1,i)<=W){
    		cout<<i;
    		break;
    	}
    }
}


int main(){
   	fastread();
    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0 ;

}
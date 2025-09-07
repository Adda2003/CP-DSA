#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
// using "\n" = end;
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

void solve(){
	int n,q;cin>>n>>q;
	vector<int>arr(n),queries(q);
    // n=arr.size(),q=queries.size();
    For(i,n) cin>>arr[i];
    For(i,q) cin>>queries[i];
    vector<vector<int>> ans;
    int mx_t=*max_element(all(queries));
    vector<vector<bool>>dp(n+1,vector<bool>(mx_t+1));
    dp[n][0]=1;
    for(int i=n-1;i>=0;i--){
        for(int j=0;j<=mx_t;j++){
            if(j>=arr[i]){
                dp[i][j]=dp[i+1][j] | dp[i+1][j-arr[i]];
            }
            else dp[i][j]=dp[i+1][j];
        }
    }
    trav(x,queries){
    	if(dp[0][x]){
    		int i=0;
    		vector<int>t;
    		while(i<n){
    			if(x-arr[i] >= 0 && dp[i][x-arr[i]]) {
    				// cout<<i<<" ";
    				t.push_back(i);
    				x-=arr[i];
    			}
    			i++;
    		}
    		ans.push_back(t);
    		// cout<<endl;
    	}
    	// else cout<<-1<<endl;
    	else{
    		ans.push_back({-1});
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
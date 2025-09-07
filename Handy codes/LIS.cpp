#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
#define For(i, a) for (int i = 0; i < (a); i++)
#define all(x) (x).begin(), (x).end() 
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORE(i, a, b) for (int i = (a); i <= (b); i++)
#define trav(a, x) for (auto &a : x)

void setIO(string name) {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if(name[0]=='0') return;
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}

int lis(vector<int> a) {
	vector<int> dp;
	for (int i : a) {
		int pos = lower_bound(dp.begin(), dp.end(), i) - dp.begin();
		if (pos == dp.size()) {
			// we can have a new, longer increasing subsequence!
			dp.push_back(i);
		} else {
			// oh ok, at least we can make the ending element smaller
			dp[pos] = i;
		}
	}
	return dp.size();
}

vector<int> get_lis(vector<int> a) {
    int n = a.size();
    if (n == 0) return {};

    vector<int> dp;
    vector<int> dp_indices;
    vector<int> prev(n, -1);
    
    for (int i = 0; i < n; ++i) {
        int pos = lower_bound(dp.begin(), dp.end(), a[i]) - dp.begin();
        if (pos < dp.size()) {
            dp[pos] = a[i];
            dp_indices[pos] = i;
        } else {
            dp.push_back(a[i]);
            dp_indices.push_back(i);
        }
        if (pos > 0) {
            prev[i] = dp_indices[pos - 1];
        }
    }

    vector<int> lis;
    for (int i = dp_indices.back(); i >= 0; i = prev[i]) {
        lis.push_back(a[i]);
    }
    reverse(lis.begin(), lis.end());

    return lis;
}
int main(){
   	setIO("0");
   	int n; cin>>n;
	vector<int>a(n);
	For(i,n) cin>>a[i];
	
	cout<<lis(a)<<endl;
	vector<int>ans=get_lis(a);
	trav(i,ans) cout<<i<<" ";

    return 0 ;
}
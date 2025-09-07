#include <bits/stdc++.h>
using namespace std;
typedef long long ll; typedef long double ld;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
using vi = vector<int>; using vll = vector<long long>; using vb = vector<bool>;
using vvi = vector<vi>; using vvll = vector<vll>;
#define vv(v,a,b)  vector<vi> v(a,vi (b))
#define edl '\n'
#define pb push_back
#define rsz resize
#define ff first
#define ss second
#define gcd  __gcd
#define setbits(x)  __builtin_popcountll(x)
#define zerobits(x)   __builtin_ctzll(x)
#define meme(x,n)  memset(x,n,sizeof(x))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define For(i, a) for (int i = 0; i < (a); i++) 
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define Rof(i,a,b) for (int i = (b)-1; i >= (a); --i)
#define trav(a, x) for (auto &a : x)
#define fastread()    (ios_base:: sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL));
const int MOD = 1e9+7;
const int inf = INT_MAX;
constexpr  ll linf = 1e18;
ll ceil(ll a,ll b){ if(a%b==0)return a/b; else return a/b+1;} 	

void setIO(string name) {
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}
int n,q;
vector<int>bit;
void update(int id, int val){
	while(id<=n){
		bit[id]+=val;
		id+=(id&-id);
	}
}
int query(int id){
	int ans=0;
	while(id>0){
		ans+=bit[id];
		id-=(id&-id);
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	vi v(n+1);
	bit.rsz(n+1);
	FOR(i,1,n+1) {
		cin>>v[i];
		update(i,v[i]);
	}
	// trav(i,bit) cout<<i<<" ";
	For(i,q){
		int t,a,b;
		cin>>t>>a>>b;
		if(t==1){
			update(a,b-v[a]);
		}else{
			cout<<query(b)-query(a-1)<<edl;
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
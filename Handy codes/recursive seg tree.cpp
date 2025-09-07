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
vi v,t;
void merge(int i){
	t[i] = max(t[2*i+1] , t[2*i+2]);
}
void build(int i, int l, int r){
	if(l==r){
		t[i] = v[l];
		return;
	}
	int m = (l+r)/2;
	build(2*i+1,l,m);
	build(2*i+2,m+1,r);
	merge(i);
}
void update(int i, int l, int r, int pos, int val){
	if(pos<l || pos>r) return;
	if(l==r){
		t[i] = val;
		return;
	}
	int m = (l+r)/2;
	if(pos<=m){
		update(2*i+1,l,m,pos,val);
	}else{
		update(2*i+2,m+1,r,pos,val);
	}
	merge(i);
}
int query(int i, int l, int r, int lq, int rq){
	if(rq < l || lq>r){
		return INT_MIN;
	}
	if(lq<=l && rq>=r) {
		return t[i];
	}
	int m = (l+r)/2;
	int ans = INT_MIN;
	if(lq<=m){
		ans=max(ans,query(2*i+1,l,m,lq,rq));
	}
	if(rq>=m+1){
		ans=max(ans,query(2*i+2,m+1,r,lq,rq));
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	v.rsz(n); t.rsz(4*n);
	For(i,n){
		cin>>v[i];
	}
	build(0,0,n-1);
	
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
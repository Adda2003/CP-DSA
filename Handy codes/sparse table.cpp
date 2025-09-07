#include <bits/stdc++.h>
using namespace std;
typedef long long ll; typedef long double ld;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
// #define int ll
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
#define print(v) trav(i,v) cout<<i<<" "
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
bool f(int x, int j){
	if((1<<j) <=x) return 1;
	return 0;
}
int log2(int x){
	int l=0,h=1;
	while(f(x,h)) h*=2;
	while(l<h){
		int m = (l+h+1)/2;
		if(f(x,m)){
			l=m;
		}else{
			h=m-1;
		}
	}
	return l;
}
void solve(){
	int n; cin>>n;
	vi v(n);
	For(i,n) cin>>v[i];
	vv(sp,n,log2(n)+1);
	For(j,log2(n)+1){
		for(int i=0;i+ (1<<j) <=n;i++){
			if(j==0){
				sp[i][0]=i;
			}else{
				int a = sp[i][j-1] , b = sp[i+(1<<(j-1))][j-1];
				sp[i][j] = (v[a]<v[b]?a:b);
			}
		}
	}
	For(i,n){
		For(j,log2(n)+1){
			if(i+(1<<j)<=n) cout<<sp[i][j]<<" ";
		}
		cout<<edl;
	}
	int q;
	cin>>q;
	while(q--){
		int l,r; cin>>l>>r;
		int cnt = r-l+1 , k = log2(cnt) ;
		int i = sp[l][k] , j = sp[l+cnt - (1<<k)][k];
		cout<<min(v[i],v[j])<<edl;
	}
	
}

signed main(){
   	fastread();
    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0 ;

}
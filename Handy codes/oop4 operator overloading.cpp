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
class Complex{
	int a,b;
	public:
	Complex(){
		
	};
	Complex(int a,int b){
		this->a=a;
		this->b=b;
	};
	void display(){
		cout<<a<<" +i"<<b<<endl;
	}
	Complex operator +(Complex &c){
		Complex ans;
		ans.a = a + c.a;
		ans.b = b + c.b;
		return ans;
	};
};
void solve(){
	Complex p(3,4);
	Complex q(7,8);
	Complex r = p+q;

	r.display();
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
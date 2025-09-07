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
class student{
		string name;
		int marks;
		static int cnt , total_marks;
	public:
	//default constructor
		student(){
			cout<<"wow"<<endl;
		}
	// parametrized constructor
		student(string s, int n){
			name=s;
			marks=n;
			cnt++;
			total_marks+=n;
		}
	// inline constructor
		inline student(string s, int p, int q): name(s),marks(p+q){
			
		} 
	// copy constructor
		student(student &b){
			name=b.name;
			marks=b.marks;
		}
	// destructor
		~ student(){
			cout<<"destructor is called for "<<name<<endl;
		}
		void display(){
			cout<<name<<" "<<marks<<endl;
		}
	// access static data types using static member functions
		static void accessStatic(){
			cout<<"cnt of student: "<<cnt<<" and total marks: "<<total_marks<<endl;
		}
};
int student :: cnt=0;
int student :: total_marks=0;
void solve(){
	student obj1("me",90) , obj2("you", 10) ; 
	// student obj3(obj2);
	obj1.display();
	obj2.display();
	student::accessStatic();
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
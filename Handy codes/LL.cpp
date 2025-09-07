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
class node{
	public:
	int data;
	node* next;
	node(int data, node* next){
		this-> data = data;
		this-> next = next;
	}
	node(int data){
		this->data=data;
		next = nullptr;
	}
};

node* arrtoll(vector<int> &arr){
	node* head = new node(arr[0]);
	node* mover= head;
	for(unsigned int i=1;i<arr.size();++i){
		node* temp=new node(arr[i]);
		mover->next=temp;
		mover=temp;
	}
	return head;
}
int lengthofLL(node* head){
	int cnt=0;
	node*temp = head;
	while(temp!=nullptr){ 
		cnt++;
		temp = (temp->next);
	}
	return cnt;
}
void printLL(node* head){
	//traversal
	cout<<"LL traversal: ";
	node*temp=head;
	while(temp){
		cout<<temp->data<<" ";
		temp = temp->next;
	}
	cout<<edl;
}
node* deletehead(node* head){
	if(head==nullptr) return head;
	node* temp=head;
	head=head->next;
	delete temp;
	return head;
}
node* deletetail(node* head){
	if(head==nullptr || head->next==nullptr) return nullptr;
	node* temp = head;
	while(temp->next->next !=nullptr){
		temp = temp->next;
	}
	delete temp->next;
	temp->next=nullptr;
	return head;
}
void solve(){
	vector<int> v={1,43,23,56,94,7};
	node* head = arrtoll(v);
	printLL(head);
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
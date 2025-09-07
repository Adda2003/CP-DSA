#include <bits/stdc++.h>
using namespace std;
using ll=long long; 
using pint = pair<int,int>; using pll=pair<ll,ll>;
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

class Disjointsets{
	private:
		vector<int>par;
		vector<int>rank;
		
	public:
		Disjointsets(int size) : par(size) , rank(size,1){
			for(int i=0;i<size;i++){
				par[i]=i;
			}
		}
		
		int find(int x){
			if(par[x]==x){return x;}
			else return par[x]=find(par[x]);
		}
		
		bool unite(int x, int y){
			int x_root=find(x),y_root=find(y);
			if(x_root==y_root) return false;
			if(rank[x_root]>=rank[y_root]){
				par[y_root]=x_root;
				rank[x_root]+=rank[y_root];
			}
			else{
				par[x_root]=y_root;
				rank[y_root]+=rank[x_root];
			}
			return true;
		}
		
		bool connected(int x,int y){
			return find(x)==find(y);
		}
};
bool sortBySecondElement(const std::pair<std::pair<int, int>, int>& a, 
                         const std::pair<std::pair<int, int>, int>& b) {
    return a.second < b.second;
}
int main(){
   	setIO("wormsort");
	int n,m;cin>>n>>m;
	Disjointsets dsu(n);
	vector<int>p(n);
	For(i,n) {int a;cin>>a;p[i]=a-1;}
	vector<pair<pint,int>>worm(m);
	trav(i,worm){
		int a,b,c;cin>>a>>b>>c;
		i.first.first=a-1;i.first.second=b-1;i.second=c;
	}
	int ans=m;
	sort(all(worm),sortBySecondElement);
	For(i,n){
		while(dsu.find(i)!=dsu.find(p[i])){
			ans--;
			dsu.unite(worm[ans].first.first,worm[ans].first.second);
		}
	}
	cout<<(ans==m?-1:worm[ans].second);
	
    return 0 ;
}
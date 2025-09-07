// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;
int liers(vector<int> &g,vector<int> &l,int p, int q,int a){
	if(g[p-1]<l[a]){return 0;}
	else{
		if(p<1 || a>q-1){return 0;}
		return min(liers(g,l,p-1,q,a),liers(g,l,p,q,a+1))+1;
	}
}

int main() {
	int n;
	cin>>n;
	vector<int> g , l;
	while(n--){
		char c;
		int t;
		cin>>c>>t;
		if(c=='G'){
			g.push_back(t);
		}
		else{
			l.push_back(t);
		}
	}
	sort(g.begin(),g.end());
	sort(l.begin(),l.end());
	int a=0; int p=g.size() ; int q= l.size();
	int ans= liers(g,l,p,q,a);
	cout<<ans;
}

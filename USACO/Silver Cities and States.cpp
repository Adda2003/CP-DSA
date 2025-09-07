#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	// freopen("citystate.in", "r", stdin);
	// // the following line creates/overwrites the output file
	// freopen("citystate.out", "w", stdout);
	ll n;cin>>n;
	map<pair<string,string>,ll> m;
	for(int i=0;i<n;i++){
		string s1,s2;
		cin>>s1>>s2;
		m[{s1.substr(0,2),s2}]+=1;
	}
	ll ans=0;
	for(const auto x:m){
		if(m[{x.first.first,x.first.second}] !=0){ans+= m[{x.first.first,x.first.second}]*m[{x.first.second,x.first.first}];}
		// cout<<x.first.first<<" "<<x.first.second<<" "<<x.second<<" "<<ans<<endl;
	}
	cout<<ans/2;
}
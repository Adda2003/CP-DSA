#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	ll n,x;cin>>n>>x;
	vector<ll> v(n),sum(n);
	for(ll i=0;i<n;i++){
		cin>>v[i];
		if(i==0){sum[i]=v[i];}
		else{sum[i]=sum[i-1]+v[i];}
	}
	ll ans=0;
	// for(auto i:sum){cout<<i<<" ";}
	map<ll,ll> mp;
	for(ll i=0;i<n;i++){
		if(sum[i]==x){ans++;}
		ans+=mp[sum[i]-x];
		mp[sum[i]]++;
	}
	cout<<ans;
}
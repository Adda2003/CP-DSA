#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	ll n;cin>>n;
	vector<ll> v(n),sum(n);
	for(ll i=0;i<n;i++){
		cin>>v[i];
		if(i==0){sum[i]=v[i]%n;}
		else{sum[i]=(sum[i-1]+v[i])%n;}
	}
	ll ans=0;
	// for(auto i:sum){cout<<i<<" ";}
	map<ll,ll> mp;
	for(ll i=0;i<n;i++){
		if(sum[i]==0){ans++;}
		ans+=mp[sum[i]];ans+=mp[sum[i]+n];ans+=mp[sum[i]-n];
		mp[sum[i]]++;
	}
	cout<<ans;
}
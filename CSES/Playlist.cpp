#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){cin>>v[i];}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
 
int main(){
   	ll n;cin>>n;
   	vector<ll> a(n);
   	vecinput(a,n);
   	map<ll,ll>mp;
   	ll num=0,res=0;
   	for(ll l=0,r=0;r<n;r++){
   		mp[a[r]]++;
   		if(mp[a[r]]==1){num++;}
   		while(num<r-l+1){
   			mp[a[l]]--;
   			if(mp[a[l]]==0){num--;}
   			l++;
   		}
   		if(num==r-l+1){res=max(res,num);}
   	}
   	cout<<res;
}
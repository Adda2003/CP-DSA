#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
   	ll t;cin>>t;
   	while(t--){
   		ll a,b;cin>>a>>b;
   		if((a+b)%3 ==0 && max(a,b)<=2*min(a,b)){cout<<"YES"<<endl;}
   		else{cout<<"NO"<<endl;}
   	}
    return 0 ;
}
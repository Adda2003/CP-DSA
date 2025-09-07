#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
   	ll n;cin>>n;
   	ll i=1;ll ans=0;
   	while(pow(5,i)<=n){
   		ans+=n/pow(5,i);
   		i++;
   	}
   	cout<<ans;
    return 0 ;
}
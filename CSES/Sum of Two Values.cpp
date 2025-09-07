#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void vecinput(vector<ll> &v, ll n){
	for(int i=0 ; i<n ;i++){ll x;cin>>x;v[i]=x;}
}
void printvec(vector<ll> &v){
	for(int i : v){cout<< i <<" ";}
}


int main(){
   	ll n,x; cin>>n>>x;;
   	map<ll,ll> m;
   	vector<ll> v(n);
   	for(int i=0;i<n;i++){
   		ll a;cin>>a;
   		v[i]=x-a;
   		m.insert({a,i});
   	}
   	ll a,b,flag=0;
   	for(int i=0;i<n;i++){
   		if(m.count(v[i])>0 && m[v[i]]!=i){
   			flag=1;
   			a=i,b=m[v[i]];
   		}
   	}
   	if(flag==1){cout<<a+1<<" "<<b+1;}
   	else{cout<<"IMPOSSIBLE";}
    return 0 ;
}
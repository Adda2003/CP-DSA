#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
   	ll n,a,b;cin>>n>>a>>b;
   	ll k=b-a+1;
   	vector<ll> v(n),prfx(n+1),mx;
   	for(int i=1;i<=n;i++){
   		cin>>v[i-1];
   		prfx[i]=prfx[i-1]+v[i-1];
   	}
   	// printvec(prfx);cout<<endl;
   	deque<ll> dq;
   	for(int i=a;i<=n;i++){
   		if(!dq.empty() && i-dq.front()==k){dq.pop_front();}
   		while(!dq.empty() && prfx[dq.back()]<prfx[i]){
   			dq.pop_back();
   		}
   		dq.push_back(i);
   		if(i>=b){mx.push_back(prfx[dq.front()]);}
   	}
   	ll ans=INT_MIN;
   	for(int i=0;i<=n-a;i++){
   		if(i<n-b+1){ans=max(ans,mx[i]-prfx[i]);}
   		else{ans=max(ans,mx[n-b]-prfx[i]);}
   		// cout<<i<<" "<<ans<<endl;
   	}
   	// cout<<endl;printvec(mx);cout<<endl;
   	cout<<ans;
    return 0 ;
}
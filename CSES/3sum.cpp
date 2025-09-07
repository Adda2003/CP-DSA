#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){cin>>v[i];}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	ll n,m; cin>>n>>m;
   	vector<ll> a(n);vecinput(a,n);
   	vector<pair<ll,ll>> b;
   	for(int i=0;i<n;i++){
   		b.push_back({a[i],i});
   	}
   	sort(a.begin(),a.end());
   	sort(b.begin(),b.end());
   	bool flag=0;
   	ll i=0,x,y;
   	while(i<n){
   		ll l=0,r=n-1;
   		while(l<r){
   			if(a[l]+a[r]>m-a[i]){r--;}
   			else if(a[l]+a[r]<m-a[i]){l++;}
   			else if(a[l]+a[r]==m-a[i]){
   				if(l==i){l++;}
   				else if(r==i){r--;}
   				else{x=b[l].second;y=b[r].second;flag=1;break;}
   			}
   		}
   		if(flag){break;}
   		i++;
   	}
   	if(flag==0){cout<<"IMPOSSIBLE";}
   	else{cout<<b[i].second+1<<" "<<x+1<<" "<<y+1;}
   	// ans=(ans==n+1)?-1:ans;
   	// cout<<ans;
    return 0 ; 
}
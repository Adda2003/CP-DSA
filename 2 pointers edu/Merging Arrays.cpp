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
   	vector<ll> a(n),b(m),c(m+n);
   	vecinput(a,n);vecinput(b,m);
   	// sort(a.begin(),a.end());sort(b.begin(),b.end());
   	ll i=0,j=0,k=0;
   	while(i<n || j<m){
   		if(j==m || i<n && a[i]<b[j]){
   			c[k]=a[i];
   			i++;k++;
   		}
   		else{
   			c[k]=b[j];j++;k++;
   		}
   	}
   	for(int i=0;i<m+n;i++){
   		cout<<c[i]<<" ";
   	}
    return 0 ; 
}
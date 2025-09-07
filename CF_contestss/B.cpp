#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll wins(vector<ll>&v,ll k,ll n){
	ll cnt=0;
	if(k==1){
		for(int i=1;i<n;i++){
			if(v[i]<v[k-1]){cnt++;}
			else{break;}
		}
		return cnt;
	}
	else{
		ll flag=0;
		for(int i=0;i<k-1;i++){
			if(v[i]>v[k-1]){flag=1;}
		}
		if(flag==1){return 0;}
		else{
			for(int i=k-1;i<n;i++){
				if(v[i]<=v[k-1]){cnt++;}
				else{break;}
			}
			return cnt;
		}
	}
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
    	ll n,k;cin>>n>>k;
    	vector<ll> v(n);
    	for(int i=0;i<n;i++){
    		cin>>v[i];
    	}
    	// cout<<wins(v,k,n)<<endl;
    	ll a=wins(v,k,n);
    	if(k>1){
    		for(int i=0;i<k-1;i++){
    			if(v[i]>v[k-1]){
    				swap(v[i],v[k-1]); k=i+1; break;
    			}
    		}
    	}
    	ll b=wins(v,k,n);
    	// cout<<a<<" "<<b<<endl;
    	cout<<max(a,b)<<endl;
     }
    return 0;
    
}
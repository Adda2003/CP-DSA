#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int n;
vector<ll> v;
ll solve(int idx, ll sum1, ll sum2){
	if(idx==n){return abs(sum1-sum2);}
	return min(solve(idx+1,sum1+v[idx],sum2),
			   solve(idx+1,sum1,sum2+v[idx]));
}

ll ans = INT_MAX;
ll bitsolve(){
	for(int mask = 0 ; mask < (1<<n) ; mask++){
		ll sum1=0,sum2=0;
		for(int i=0;i<n;i++){
			if(mask & (1<<i)){
				sum1+=v[i];
			}
			else{
				sum2+=v[i];
			}
		}
		ans=min(ans,abs(sum1-sum2));
	}
	return ans;
}

int main(){
	cin>>n;
	v.resize(n);
    for(int i=0;i<n;i++){
    	cin>>v[i];
    }
    cout<<solve(0,0,0);
    cout<< bitsolve();
}
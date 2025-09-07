#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
   	int n, k;
    
    scanf("%d", &n);
    for (k = 1; k <= n; k++)
    printf("%lld\n", (long long) k * k * (k * k - 1) / 2 - (k - 1) * (k - 2) * 4);
    return 0;
    return 0 ;
}
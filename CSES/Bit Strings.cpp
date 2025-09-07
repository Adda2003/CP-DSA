#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
#define MD    1000000007

int main() {
    int n, ans;
    
    scanf("%d", &n);
    ans = 1;
    while (n--)
    ans = ans * 2 % MD;
    printf("%d\n", ans);
    return 0;
}
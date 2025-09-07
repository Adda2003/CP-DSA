#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
  int n; cin>>n;
  vector<ll> v(n);
  for(auto &i:v){cin>>i;}
  ll sum=0,best=-INT_MAX;
  for(int i=0;i<n;i++){
  	sum=max(v[i],sum+v[i]);
  	best=max(best,sum);
  }
  cout<<best;
}
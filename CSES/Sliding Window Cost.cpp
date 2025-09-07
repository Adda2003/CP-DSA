#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
ll s1=0,s2=0;
void add(ll val, multiset<ll>&l,multiset<ll>&u){
	ll a=*l.rbegin();
	if(val>a){
		u.insert(val);
		s2+=val;
	}
	else{l.insert(val);s1+=val;}
	if(l.size()<u.size()){
		s1+=*u.begin();
		s2-=*u.begin();
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	else if(u.size()<l.size()-1){
		s1-=*l.rbegin();
		s2+=*l.rbegin();
		u.insert(*l.rbegin());
		l.erase(l.find(*l.rbegin()));
	}
}
void er(ll val, multiset<ll>&l,multiset<ll>&u){
	if(u.find(val)!=u.end()){u.erase(u.find(val));s2-=val;}
	else{
		l.erase(l.find(val));s1-=val;
	}
	if(l.empty()){
		s1+=*u.begin();
		s2-=*u.begin();
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	if(l.size()<u.size()){
		s1+=*u.begin();
		s2-=*u.begin();
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	else if(u.size()<l.size()-1){
		s1-=*l.rbegin();
		s2+=*l.rbegin();
		u.insert(*l.rbegin());
		l.erase(l.find(*l.rbegin()));
	}
}
int main(){
   	ll n,m,cost;cin>>n>>m;
   	vector<ll>v(n),ans;
   	multiset<ll>l,u;
   	for(auto &i:v){cin>>i;}
   	l.insert(v[0]);s1+=v[0];
   	if(m==1){ans.push_back(0);}
   	for(int i=1;i<n;i++){
   		add(v[i],l,u);
   		if(i>=m){
   			er(v[i-m],l,u);   		
   		}
   		if(i>=m-1){
   			// ans.push_back(*l.rbegin());
   			// cout<<s2<<" "<<s1<<endl;
   			ll x=*l.rbegin();
   			cost=x*(l.size())-s1+s2-x*(u.size());
   			ans.push_back(cost);
   		}
   	}
   	for(auto i:ans){cout<<i<<" ";}
   
    return 0 ;
}
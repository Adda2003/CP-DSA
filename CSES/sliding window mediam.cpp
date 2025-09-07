#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
void add(int val, multiset<int>&l,multiset<int>&u){
	int a=*l.rbegin();
	if(val>a){
		u.insert(val);
	}
	else{l.insert(val);}
	if(l.size()<u.size()){
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	else if(u.size()<l.size()-1){
		u.insert(*l.rbegin());
		l.erase(l.find(*l.rbegin()));
	}
}
void er(int val, multiset<int>&l,multiset<int>&u){
	if(u.find(val)!=u.end()){u.erase(u.find(val));}
	else{
		l.erase(l.find(val));
	}
	if(l.empty()){
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	if(l.size()<u.size()){
		l.insert(*u.begin());
		u.erase(u.find(*u.begin()));
	}
	else if(u.size()<l.size()-1){
		u.insert(*l.rbegin());
		l.erase(l.find(*l.rbegin()));
	}
}
int main(){
   	int n,m;cin>>n>>m;
   	vector<int>v(n),ans;
   	multiset<int>l,u;
   	for(auto &i:v){cin>>i;}
   	l.insert(v[0]);
   	if(m==1){ans.push_back(v[0]);}
   	for(int i=1;i<n;i++){
   		add(v[i],l,u);
   		if(i>=m){
   			er(v[i-m],l,u);   		
   		}
   		if(i>=m-1){
   			ans.push_back(*l.rbegin());
   		}
   	}
   	for(auto &i:ans){cout<<i<<" ";}
   	
    return 0 ;
}
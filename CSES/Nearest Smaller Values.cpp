#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<int> &v){for(auto &i : v){cout<< i <<" ";}}
// bool isValid(string s) {
       // stack<char>s1;
       // bool val=true;
       // for(auto i=0;i<s.length();i++){
        // if(s[i]=='(' || s[i]=='[' || s[i]=='{'){s1.push(s[i]);}
        // else if(s[i]==')'){
        	// if(s1.empty()){val=false;}
            // else if(s1.top()=='('){s1.pop();}
            // else{val=false;}
        // }
        // else if(s[i]==']'){
            // if(s1.empty()){val=false;}
            // else if(s1.top()=='['){s1.pop();}
            // else{val=false;}
        // }
        // else{
            // if(s1.empty()){val=false;}
            // else if(s1.top()=='{'){s1.pop();}
            // else{val=false;}
        // }
       // }
       // return (val)&&(s1.empty());
// }
int main(){
   	int n;cin>>n;
   	vector<int> v(n),ans(n);
   	for(auto &i:v){cin>>i;}
   	stack<pair<int,int>>s;ans[0]=0;
   	for(int i=1;i<n;i++){
   		s.push({v[i-1],i});
   		if(s.top().first>=v[i]){
   			while(!s.empty() && s.top().first>=v[i]){
   				s.pop();
   			}
   			ans[i]=s.empty()?0:s.top().second;
   		}
   		else{ans[i]=s.top().second;}
   	}
   	printvec(ans);
}
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
ll largestRectangleArea(vector<ll>& heights) {
        ll n=heights.size();
        vector<ll> l(n),r(n);
        stack<ll>s;
        l[0]=-1;r[n-1]=n;
        for(ll i=1;i<n;i++){
            s.push(i-1);
            if(heights[s.top()]<heights[i]){
                l[i]=s.top();
            }
            else{
                while(!s.empty() && heights[s.top()]>=heights[i]){
                    s.pop();
                }
                l[i]=s.empty()?-1:s.top();
            }
        }
        while(!s.empty()){s.pop();}
        for(ll i=n-2;i>=0;i--){
            s.push(i+1);
            if(heights[s.top()]<heights[i]){
                r[i]=s.top();
            }
            else{
                while(!s.empty() && heights[s.top()]>=heights[i]){
                    s.pop();
                }
                r[i]=s.empty()?n:s.top();
            }
        }
        ll ans=0;
        for(ll i=0;i<n;i++){
            ans=max((r[i]-l[i]-1)*heights[i],ans);
        }
        return ans;
}
int main(){
   	ll n;
   	cin>>n;
   	vector<ll> v(n);
   	for(auto &i:v){cin>>i;}
   	cout<<largestRectangleArea(v);
}
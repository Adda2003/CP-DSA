#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}
ll mah(vector<ll>& heights) {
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
   	ll n,m;cin>>n>>m;
   	vector<vector<ll>> v(n,vector<ll>(m)) , a(v);
   	for(int i=0;i<n;i++){
   		for(int j=0;j<m;j++){
   			char c;cin>>c;
   			if(c=='*'){v[i][j]==0;}
   			else {v[i][j]=1;} 			
   		}
   	}
   	for(int j=0;j<m;j++){a[0][j]=v[0][j];}
   	for(int j=0;j<m;j++){
   		for(int i=1;i<n;i++){
   			if(v[i][j]){a[i][j]=a[i-1][j]+1;}
   			else{a[i][j]=0;}
   			// cout<<a[i][j]<<" ";
   		}
   	}
   	ll ans=0;
   	for(auto &i:a){
   		// printvec(i);cout<<i.size()<<endl;
   		ans=max(ans,mah(i));
   	}
   	cout<<ans;
}
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define all(x) (x).begin(), (x).end() 
void vecinput(vector<ll> &v, ll n){for(ll i=0 ; i<n ;i++){ll x;cin>>x;v.push_back(x);}}
void printvec(vector<ll> &v){for(ll i : v){cout<< i <<" ";}}

int main(){
   	int n,q;cin>>n>>q;
   	vector<vector<int>> v(n,vector<int> (n)),prfx(n+1,vector<int> (n+1));
   	for(int i=0;i<n;i++){
   		for(int j=0;j<n;j++){
   			char c;cin>>c;
   			if(c=='*'){v[i][j]=1;}
   			else{v[i][j]=0;}
   		}
   	}
   	for(int i=1;i<=n;i++){
   		for(int j=1;j<=n;j++){
   			prfx[i][j]=v[i-1][j-1]-prfx[i-1][j-1]+prfx[i][j-1]+prfx[i-1][j];
   			// cout<<prfx[i][j]<<" ";
   		}
   		// cout<<endl;
   	}
   	for(int i=0;i<q;i++){
   		int a,b,c,d;cin>>a>>b>>c>>d;
   		cout<<prfx[c][d]-prfx[c][b-1]-prfx[a-1][d]+prfx[a-1][b-1]<<endl;
   	}
    return 0 ;
}
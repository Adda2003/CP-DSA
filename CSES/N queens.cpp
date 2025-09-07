#include <bits/stdc++.h>
using namespace std;
using ll= long long ;
ll n=8;
vector<ll> perm;
bool checkrow(vector<ll> &perm){
	vector<ll> row(n);
	for(int i=0;i<n;i++){
		row[perm[i]]++;
		if(row[perm[i]]>1){return false;}
	}
	return true;
}
bool checkdiag(vector<ll> &perm){
	vector<ll> diag1(n),diag2(n);
	for(int i=0;i<n;i++){
		if(i<=perm[i]){
			diag1[perm[i]-i]++;
			if(diag1[perm[i]-i]>1){return false;}
		}
		else{
			diag2[-perm[i]+i]++;
			if(diag2[-perm[i]+i]>1){return false;}
		}
	}
	return true;
}
bool check(vector<ll> &perm){
	vector<ll> diag1(n+n);
	for(int i=0;i<n;i++){
		diag1[abs(i+perm[i])]++;
		if(diag1[abs(i+perm[i])]>1){return false;}
	}
	return true;
}
int main(){
	// cin>>n;
	vector<vector<char>> s(n , vector<char> (n));
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cin>>s[i][j];
		}
	}
	ll ans=0;
	for(int i=0;i<n;i++){
		perm.push_back(i);
	}
    do{
    	if(checkrow(perm) && checkdiag(perm) && check(perm) ){
    		int flag=1;
    		// for(auto i:perm){cout<<i;}
    		// cout<<endl;
    		for( int i=0 ;i<n ;i++){
    			if(s[perm[i]][i] == '*'){flag=0;;}
    		}
    		if(flag==1){ans++;}
    	}
    }while(next_permutation(perm.begin(),perm.end()));
    cout<<ans;
    return 0 ;
}
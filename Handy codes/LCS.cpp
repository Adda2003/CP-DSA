#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pint; typedef pair<ll, ll> pll;
#define For(i, a) for (int i = 0; i < (a); i++)
#define all(x) (x).begin(), (x).end() 
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORE(i, a, b) for (int i = (a); i <= (b); i++)
#define trav(a, x) for (auto &a : x)

void setIO(string name) {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if(name[0]=='0') return;
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}

string a,b;
vector<vector<int>>dp;
int lcs(int i, int j){
	if(i>=a.length() || j>=b.length()) return 0;
	if(dp[i][j]!=-1) return dp[i][j];
	int ans=0;
	ans=max({ans,lcs(i+1,j),lcs(i,j+1)});
	if(a[i]==b[j]){ 
		ans=max(ans,1+lcs(i+1,j+1));
	}
	return dp[i][j]=ans;
}
void printLCS() {
    string lcs_str;
    int i = 0, j = 0;
    while (i < a.length() && j < b.length()) {
        if (a[i] == b[j]) {
            lcs_str += a[i];
            i++;
            j++;
        } else if (dp[i+1][j] >= dp[i][j+1]) {
            i++;
        } else {
            j++;
        }
    }
    cout << "LCS: " << lcs_str << endl;
}
string sub(string s, int i, int j){
	string ans;
	if(j-i<=1) return "";
	for(int k=i+1;k<j;k++){
		ans+=s[k];
	}
	return ans;
}
int main(){
   	cin>>a>>b;
   	
   	// Memorization :-
   	// dp.resize(a.length()+1,vector<int>(b.length()+1,-1));
   	// cout << "Length of LCS: " << lcs(0, 0) << endl;
    // printLCS();


    // iterative:-
    dp.resize(a.length()+1,vector<int>(b.length()+1,0));
    For(i,a.length()){
    	For(j,b.length()){
    		dp[i+1][j+1]=max({dp[i+1][j+1],dp[i+1][j],dp[i][j+1]});
    		if(a[i]==b[j]) dp[i+1][j+1]=max(dp[i+1][j+1],1+dp[i][j]);
    	}
    }
    cout << "Length of LCS: " <<dp[a.length()][b.length()]<<endl;
    string lcs_str;
    int i = a.length(),j = b.length();
    while (i > 0 && j > 0) {
        if (a[i-1] == b[j-1]) {
            lcs_str.push_back(a[i-1]);
            --i;--j;
        } 
        else if (dp[i-1][j] >= dp[i][j-1]) --i;   
        else --j;
    }
    reverse(lcs_str.begin(), lcs_str.end());
    cout << "LCS: " << lcs_str << endl;
    
    string ans;
    int len=dp[a.length()][b.length()];
    i=0;
    while(i<=len){
    	if(i==0){
    		for(int k=0;k<p1[i];k++) ans+=a[k];
    		for(int k=0;k<p2[i];k++) ans+=b[k];
    		// ans+=a.substr(0,p1[i]);
    		// ans+=b.substr(0,p2[i]);
    		ans+=a[p1[i]];
    	}else if(i>0 && i<len){
    		for(int k=p1[i-1]+1;k<p1[i];k++) ans+=a[k];
    		for(int k=p2[i-1]+1;k<p2[i];k++) ans+=b[k];
    		// ans+=a.substr(p1[i-1]+1,p1[i]-p1[i-1]+1);
    		// ans+=b.substr(p2[i-1]+1,p2[i]-p2[i-1]+1);
    		ans+=a[p1[i]];
    	}else if(i==len){
    		for(int k=p1[i-1]+1;k<a.length();k++) ans+=a[k];
    		for(int k=p2[i-1]+1;k<b.length();k++) ans+=b[k];
    	}
    	i++;
    }
    cout<<ans;
    return 0 ;
}
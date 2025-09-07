#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("cownomics.in", "r", stdin);
	// the following line creates/overwrites the output file
	freopen("cownomics.out", "w", stdout);
	
	int n,m;
	cin>>n>>m;
	int ans=0;
	vector<vector<char>> sc(n , vector<char> (m)),pc(n , vector<char> (m));
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>sc[i][j];
		}
	}
	for(int i=0;i<n;i++){
		
		for(int j=0;j<m;j++){
			cin>>pc[i][j];
		}
	}
	for(int j=0;j<m;j++){
		int flag=0;		
		for(int p=0;p<n;p++){
			for(int q=0;q<n;q++){
				char c1=sc[p][j],c2=pc[q][j];
				if(c1==c2){flag=1;}
			}
		}
		if(flag==0){ans++;}	
	}
	cout<<ans;
}

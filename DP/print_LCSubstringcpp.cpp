#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
	string x,y;
	cin>>x>>y;
    int max_len=0,m=x.length(),n=y.length();
    int t[m+1][n+1];
    int z=0;
    for(int i=0;i<m+1;i++){
    	for(int j=0;j<n+1;j++){
    		if(i==0){t[i][j]=0;}
    		if(j==0){t[i][j]=0;}
    	}
    }
    for(int i=1;i<m+1;i++){
    	for(int j=1;j<n+1;j++){
    		if(x[i-1]==y[j-1]){
				t[i][j]=1+t[i-1][j-1]; 
				if(max_len<=t[i][j]){z=i-1;}   	
				max_len=max(max_len,t[i][j]);		
    		}
    		else{
    			t[i][j]=0;
    		}
    	}
    }
    for(int i=z-max_len+1;i<=z;i++){cout<<x[i];}
}
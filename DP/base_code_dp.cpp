#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int n,sum;
    cin>>n>>sum;
    int arr[n];
    for(int i=0;i<n;i++){
    	cin>>arr[i];
    }
    int t[n+1][sum+1];
    for(int i=0;i<n+1;i++){
    	for(int j=0;j<sum+1;j++){
    		if(i==0){t[i][j]=0;}
    		if(j==0){t[i][j]=0;}
    	}
    }
    for(int i=1;i<n+1;i++){
    	for(int j=1;j<sum+1;j++){
    		if(){
    			
    		}
    		else{
    			
    		}
    	}
    }
}
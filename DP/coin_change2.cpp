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
    		if(i==1){
    			if(j%arr[i-1]==0){t[i][j]=j/arr[i-1];}
    			else{t[i][j]=INT_MAX-1;}
    		}
    		if(j==0){t[i][j]=0;}
    		if(i==0){t[i][j]=INT_MAX-1;}
    	}
    }
    for(int i=2;i<n+1;i++){
    	for(int j=1;j<sum+1;j++){
    		if(arr[i-1]<=j){
    			t[i][j]=min(t[i][j-arr[i-1]]+1,t[i-1][j]);
    		}
    		else{
    			t[i][j]=t[i-1][j];
    		}
    	}
    }
    cout<<t[n][sum];
}
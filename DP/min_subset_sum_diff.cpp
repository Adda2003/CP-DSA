#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int main(){
    int n,sum=0; 
    cin>>n;
    int arr[n];
    int ans;
    for(int i=0;i<n;i++){
    	cin>>arr[i];
    	sum=sum+arr[i];
    }
    
    for(int x=0;x<=sum;x++){
    	int s1=(sum+x)/2;
    	bool t[n+1][s1+1];
    	for(int i=0;i<n+1;i++){
    		for(int j=0;j<s1+1;j++){
    			if(i==0){t[i][j]=false;}
    			if(j==0){t[i][j]=true;}
    		}
    	}
    	for(int i=1;i<n+1;i++){
    		for(int j=1;j<s1+1;j++){
    			if(arr[i-1]<=j){ 
    				t[i][j]=t[i-1][j-arr[i-1]] || t[i-1][j] ;
    			}
    			else
    				t[i][j]=t[i-1][j] ;
    		}
    	}
    	if( t[n][s1]== true){
    		ans=min(abs(2*s1-sum),ans);
    		break;
    	}
    }
    cout<<ans;
}
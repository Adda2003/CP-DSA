#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    //cout<<t<<endl;
    for(int k=0;k<t;k++){
    	int n;
    	cin>>n;
    	int v[n];
    	int m[n][n];
    	for(int i=0;i<n;i++){
    		for(int j=0;j<n;j++){
    			cin>>m[i][j];                           
    		}
    	}
    	for(int i=0;i<n;i++){
    		int temp=pow(2,30)-1;
    		for(int j=0;j<n;j++){
    			if(j!=i){
    				int a= temp;
    				int b=m[i][j];
    				temp = (a & b);
    			}
    		}
    		v[i]=temp;
    	}
    	int ans=1;
    	for(int i=0;i<n;i++){
    		for(int j=0;j<n;j++){
    			if(j!=i){
    				if( ((v[i]) | (v[j])) != (m[i][j])){ans=0;}
    			}
    		}
    	}
    	if(ans==1){
    		cout<<"YES"<<endl;
    		for(auto it:v){
    			cout<<it<<" ";
    		}
    	}
    	else{cout<<"NO"<<endl;}
	}
}
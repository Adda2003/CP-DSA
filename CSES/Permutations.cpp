#include<bits/stdc++.h>
using namespace std;
int main(){
	long long int n;
	cin>>n;
	if(n==1){cout<<1;}
	else if(n==4){cout<<"2 4 1 3";}
	else if(n>4){
		for(int i=1;i<=(n+1)/2;i++){
			cout<<(2*i-1)<<" ";
		}
		for(int i=(n+1)/2+1;i<=n;i++){
			cout<<((i-(n+1)/2)*2)<<" ";
		}
	}
	else{
		cout<<"NO SOLUTION";
	}
} 
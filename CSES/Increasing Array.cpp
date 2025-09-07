#include<bits/stdc++.h>
using namespace std;
int main(){
	long long int n,ans=0;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	for(int i=0;i<n-1;i++){
		if(arr[i+1]<arr[i]){
			ans=ans+(arr[i]-arr[i+1]);
			arr[i+1]=arr[i];
		}
	}
	cout<<ans;
} 
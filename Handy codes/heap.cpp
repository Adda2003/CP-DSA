#include<bits/stdc++.h>
using namespace std;
vector<int>v;
stack<int>s;
typedef pair<int,int> ppi;
int main(){
	priority_queue<ppi,vector<ppi>,greater<ppi>> minh;
	int n;
	cin>>n;
	int arr[n],hsh[n];
	memset(hsh,0,sizeof(hsh));
	for(int i=0;i<n;i++){
		cin>>arr[i];
		hsh[arr[i]]++;
	}
	for(int i=0;i<n;i++){
		minh.push({hsh[i],i});
		if(minh.size()>3){minh.pop();}
	}
	while(minh.size()>0){
		cout<<minh.top().second<<" ";
		minh.pop();
	}
}
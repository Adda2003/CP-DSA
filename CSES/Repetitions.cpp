#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	cin>>s;
	int ans=0,temp=0;
	for(int i=0;i<s.length()-1;i++){
		if(s[i]==s[i+1]){
			temp++;
			ans=max(ans,temp);
		}
		else{
			temp=0;
		}
	}
	cout<<ans+1;
}
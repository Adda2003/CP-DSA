#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("mowing.in", "r", stdin);
	freopen("mowing.out", "w", stdout);
	
	int n;
	cin>>n;
	int x=0,y=0,t=0;
	map<pair<int,int>,int> mp;
	int ans = INT_MAX;
	while(n--){
		char c; int val;
		cin>>c>>val;
		for(int i=0;i<val;i++){
			t++;
			if(c=='N')y--;
			if(c=='S')y++;
			if(c=='E')x++;
			if(c=='W')x--;
			if(mp.count({x,y})==1){ans=min(ans,t-mp({x,y}));}
			mp({x,y})=t;
		}
	}
	cout<<(ans==INT_MAX ? -1:ans);
}
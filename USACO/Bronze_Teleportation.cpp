#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int main(){
	freopen("teleport.in", "r", stdin);
	// the following line creates/overwrites the output file
	freopen("teleport.out", "w", stdout);
	
    int a,b,x,y;
    cin>>a>>b>>x>>y;
    int p= abs(a-x)+abs(b-y);
    int q= abs(a-y)+abs(b-x);
    int r= abs(a-b);
    cout<<min(r,min(p,q));
    return 0 ;
}
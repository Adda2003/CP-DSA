#include <bits/stdc++.h>
using namespace std;
int main(){
	
	freopen("promote.in", "r", stdin);
	// the following line creates/overwrites the output file
	freopen("promote.out", "w", stdout);
    int a,b,c,d,e,f,g,h;
    cin>>a>>b>>c>>d>>e>>f>>g>>h;
    int x = h-g;
    int y = x+f-e;
    int z = y+d-c;
    cout<<z<<endl<<y<<endl<<x;
    return 0 ;
}
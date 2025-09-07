#include <bits/stdc++.h>
using namespace std;
int main(){
    int tc;
    cin>>tc;
    while(tc--){
    	long long int n,P,l,t;
    	cin>>n>>P>>l>>t;
    	long long int taskx2=0, taskx1=0;
    	if(n%14>=8){
    		taskx2=n/14 + 1;
    	}
    	else if(n%14==0){
    		taskx2=n/14;
    	}
    	else{
    		taskx2=n/14;
    		taskx1=1;
    	}
    	long long int p = taskx2*(l+2*t) + taskx1*(l+t);
    	long long int cnt = taskx2+taskx1;
    	long long int w=0,r=0;
		if(P>=p){
    		if((P-p)%l==0){w=(P-p)/l+cnt;}
    		else{w=(P-p)/l+1+cnt;}
    		r=n-w;
    	}
    	cout<<P-p<<" "<<cnt<<" "<<r<<endl;
    }
    return 0 ;
}
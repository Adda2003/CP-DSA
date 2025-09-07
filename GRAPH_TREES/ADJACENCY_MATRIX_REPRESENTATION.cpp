#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const int N=1e3+10;
int graph[N][N];
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
    	int v1,v2;
    	cin>>v1>>v2;
    	graph[v1][v2]=1;
    	graph[v2][v1]=1;
    }
    // O(N^2) - space complexity
    // Hence max N can be taken as 10^3 or 10^4
}
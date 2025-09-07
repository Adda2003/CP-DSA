#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const int N=1e3+10;
int graph1[N][N];
vector<int> graph2[N];
vector <pair<int,int>> graph3[N]; // for weighted graph
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
    	int v1,v2;
    	cin>>v1>>v2;
    	//matrix representation
    	graph1[v1][v2]=1;
    	graph1[v2][v1]=1;
    	// O(N^2) - space complexity
    	// Hence max N can be taken as 10^3 or 10^4
    	// can get weights and connections in O(1)
    	if(graph1[i][j]==1){//connected and get weights}
    	
    	//list representation
  		graph2[v1].push_back[v2];
  		graph2[v2].push_back[v1];
  		//
  		for(const int& child : graph2[i]){
  			if(child==j){
  				// connected
  			}
  		}
  		
  		
  		// weighted
  		int v1,v2,wt;
  		cin>>v1>>v2>>wt;
  		graph3[v1].push_back({v2,wt});
		graph3[v2].push_back({v1,wt})
		for(pair<int,int> child : graph3[i]){
			if(child.first==j){
				weight=child.second
			}
		}
    }
}
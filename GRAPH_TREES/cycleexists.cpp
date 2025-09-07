#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const int N=1e5+10;
vector<int> graph[N];
vector <pair<int,int>> graph1[N]; // for weighted graph

bool vis[N];
void dfs(int vertex){
	//take action on the vertex after entering the vertexd
	vis[vertex]=true;
	for(int child : graph[vertex]){
		//take action on the child before entering the child node
		if(!vis[child]){
			dfs(child);
		}
		//take action on the child after entering the child node
	}
	//take action before exiting the vertex
}
bool iscycle(int vertex,int par){
	vis[vertex]=true;
	bool isloopexists = false;
	for(int child : graph[vertex]){
		if(vis[child] && child==par ){
			continue;
		}
		if(vis[child]){
			return true; 
		}
		isloopexists |= iscycle(child,vertex);
	}
	return isloopexists;
}

int main(){
    int n,e;
    cin>>n>>e;
    for(int i=0;i<e;i++){
    	int v1,v2;
    	cin>>v1>>v2;
    	graph[v1].push_back(v2);
    	graph[v2].push_back(v1);
    }
    for (int i=1;i<=m;i++){
    	if(vis[i]){continue;}
    	if(iscycle(i,0)){
    		isloopexists=true;
    		break;
    	}
    }
}
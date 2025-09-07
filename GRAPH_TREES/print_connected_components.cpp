#include<bits/stdc++.h>
#define ll long long int
using namespace std;
const int N=1e5+10;
vector<int> graph[N];
vector <pair<int,int>> graph1[N]; // for weighted graph

bool vis[N];
vector<vector<int>> cc;
vector<int> curent_cc;
void dfs(int vertex){
	//take action on the vertex after entering the vertexd
	vis[vertex]=true;
	curent_cc.push_back(vertex);
	for(int child : graph[vertex]){
		//take action on the child before entering the child node
		if(!vis[child]){
			dfs(child);
		}
		//take action on the child after entering the child node
	}
	//take action before exiting the vertex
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
    for(int i=1;i<=n;i++){
    	if(!vis[i]){
    		curent_cc.clear();
    		dfs(i);
	    	cc.push_back(curent_cc);
	    }
    }
    for(auto x : cc){
    	for(int y : x){
    		cout<<y<<" ";
    	}
    	cout<<endl;
    }
}
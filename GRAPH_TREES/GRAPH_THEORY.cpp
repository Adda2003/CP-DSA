#include <bits/stdc++.h>
using namespace std;
int n;
// void dfs(vector<vector<int>> &g,int s,vector<bool> &vis,vector<int> &dis){
    // vis[s]=true;
    // //
    // for(auto v: g[s]){
        // if(vis[v]==true)continue;
        // //
        // dis[v]=dis[s]+1;
        // dfs(g,v,vis,dis);
        // //
    // }
    // //
// }
// void dfs2(vector<vector<int>> &g,int s,vector<bool> &vis,vector<int> &par,int p=0){
    // vis[s]=true;
    // par[s] = p;
    // for(auto v: g[s]){
        // if(vis[v]==true)continue;
        // //
        // // par[v]=s;
        // dfs2(g,v,vis,par,s);
        // //
    // }
    // //
// }
// 
// void dfs3(vector<vector<int>> &g,int s,vector<bool> &vis,vector<int> &cnt,int p=0){
    // vis[s] = true;
    // // 
    // for(auto child: g[s]){
        // if(vis[child])continue;
        // dfs3(g,child,vis,cnt,s);
        // cnt[s] += cnt[child];   
    // }
    // // 
    // // for(auto child: g[s]){
    // //     if(child==p)continue;
    // //     cnt[s] += cnt[child];
    // // }
// }
// vector<int> lvl(n+1);
// void bfs(vector<vector<int>> &g, int s,vector<bool> vis){
    // queue<int>q;
    // vis[s]=true;
    // q.push(s);
    // lvl[s]=1;
    // while(!q.empty()){
        // int u =q.front();
        // q.pop();
        // for(int v:g[u]){
            // if(vis[v]==false){vis[v]=true;q.push(v);lvl[v]=lvl[u]+1;}
        // }
    // }
// }
// void multisource_bfs(vector<vector<int>> &g, vector<int>src,vector<bool> vis){
    // queue<int>q;
    // for(int &i : src){
        // vis[i]=true;
        // q.push(i);
        // lvl[i]=1;
    // }
    // // q.push(s);
    // // lvl[s]=1;
    // while(!q.empty()){
        // int u =q.front();
        // q.pop();
        // for(int v:g[u]){
            // if(vis[v]==false){vis[v]=true;q.push(v);lvl[v]=lvl[u]+1;}
        // }
    // }
// }
// bool iscycle=false;
// void cycle(vector<vector<int>> &g, int s,vector<bool> vis,int p=0){
	// vis[s]=true;
	// for(int v:g[s]){
		// if(vis[v]==true){
			// if(v!=p){iscycle= true;}
			// continue;
		// }
		// cycle(g,v,vis);
	// }
// }
vector<int> ret;
void topdfs(vector<vector<pair<int,int>>> &gw, int s,vector<bool> &vis,int p=0){
	vis[s]=true;
	// cout<<s<<endl;
	for(auto v:gw[s]){
		if(vis[v.first]==true)continue;
		topdfs(gw,v.first,vis,s);
	}
	ret.push_back(s);
}
vector<int> dis;
void short_dis_from_single_source(vector<vector<pair<int,int>>> &gw,vector<int> &ret){
	dis[ret[0]] = 0;
	for(auto i:ret){
		for(auto v: gw[i]){
			dis[v.first]=min(dis[v.first],dis[i]+v.second);
		}
	}
}
int main(){
    int m;
    cin>>n>>m;
    vector<bool> vis(n+1,false);
    // vector<int>dis(n+1);
    // vector<int>par(n+1);
    // vector<vector<int>> g(n+1);
    vector<vector<pair<int,int>>> gw(n+1);
    for(int i=0;i<m;i++){
        int n1,n2,w;
        cin>>n1>>n2>>w;
        gw[n1].push_back({n2,w});
        // g[n2].push_back(n1);
    }
    topdfs(gw,1,vis);
    reverse(ret.begin(),ret.end());
    for(auto x: ret)cout<<x<<" ";
    cout<<endl;
	dis.clear();
	dis.resize(n+1,INT_MAX);
	
    short_dis_from_single_source(gw,ret);
    for(int i:dis){cout<<i<<" ";}
    return 0;
}
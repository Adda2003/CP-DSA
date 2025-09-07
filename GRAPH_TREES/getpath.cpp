#include<bits/stdc++.h>
#define ll long long int
using namespace std;
struct Node
{
	int data;
	Node *right,*left;
	Node(int k){
		data = k;
		left=right=NULL;
	}
};
int preidx=0;
Node *ctree(int in[],int pre[],int is,int ie){
	if(is>ie){return NULL;}
	Node *root =new Node(pre[preidx]);
	preidx++;
	int inidx;
	for(int i=ie;i<=is;i++){
		if(in[i]==root->data){
			inidx=i;
			break;
		}
	}
	root->left=ctree(in,pre,is,inidx-1);
	root->right=ctree(in,pre,inidx+1,ie);
	return root;
}
void printlvl(Node *root){
	if(root==NULL){return;}
	queue<Node *>q; //VERY IMP
	q.push(root);
	while(!q.empty()){
		int count;
		count=q.size();
		for(int i=0;i<count;i++){
			Node *curr=q.front();
			q.pop();
			cout<<(curr->data)<<" ";
			if(curr->left!=NULL){q.push(curr->left);}
			if(curr->right!=NULL){q.push(curr->right);}
		}
		cout<<endl;
	}
}


int main(){
    int in[5],pre[5];
    for(int i=0;i<5;i++){
    	cin>>in[i];
    }
    for(int i=0;i<5;i++){
    	cin>>pre[i];
    }
    ctree(in,pre,0,4);
    //printlvl(ctree);
    
}
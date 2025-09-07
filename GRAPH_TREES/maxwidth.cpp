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
int ans=0;
int maxwidth(Node *root){
	if (root==NULL){return 0;}
	queue<Node*>q;
	q.push(root);
	while(!q.empty()){
		int count;
		count=q.size();
		ans=max(ans,count);
		for(int i=0;i<count;i++){
			Node *curr=q.front();
			q.pop();
			if(curr->left !=NULL){q.push(curr->left);}
			if(curr->right !=NULL){q.push(curr->right);}
		}
	}
	return ans;
}

int main(){
    Node *root=new Node(1);
    root->left =new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->left=new Node(6);
    root->right->right=new Node(7);
    root->right->left->right=new Node(8);  
    cout<<maxwidth(root);
}
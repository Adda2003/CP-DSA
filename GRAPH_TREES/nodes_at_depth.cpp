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

void printnodes(Node *root,int depth){
	if(root==NULL)
		return;
	if(depth==0){cout<<(root->data)<<" ";}
	else{
		printnodes(root->left,depth-1);
		printnodes(root->right,depth-1);
	}
}

int main(){
    Node *root=new Node(1);
    root->left =new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    printnodes(root,2);
}
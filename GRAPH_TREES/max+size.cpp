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
int size(Node *root){
	if(root==NULL)
		return 0;
	else{
		return (size(root->left)+1+size(root->right));
	}
}
int ans=INT_MIN;
void maximum(Node *root){
	if(root==NULL)
		return;
	ans=max(ans,root->data);
	maximum(root->left);
	maximum(root->right);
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
    cout<<size(root)<<endl;
    maximum(root);
    cout<<ans;
      
}
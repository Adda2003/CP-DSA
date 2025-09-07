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
bool isum(Node *root){
	if(root==NULL){return true;}
	if(root->left == NULL && root->right == NULL){return true;}
	int sum=0;
	if(root->left !=NULL){sum+=root->left->data;}
	if(root->right !=NULL){sum+=root->right->data;}
	return (isum(root->left) && isum(root->left) && root->data==sum);
}
int height(Node *root){
	if(root==NULL)
		return 0;
	else 
		return (1+max(height(root->left),height(root->right)));
}
bool isbalanced(Node *root){
	if(root==NULL)
		return true;
	int lh=height(root->left);
	int rh=height(root->right);
	return (abs(lh-rh)<=1 && isbalanced(root->left) && isbalanced(root->right));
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
    cout<<isum(root)<<endl;  
    cout<<isbalanced(root);
}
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

int height(Node *root){
	if(root==NULL)
		return 0;
	else
		return 1+max(height(root->left),height(root->right));
}
void lvlwise(Node *root,int dpth){
	if(root==NULL)
		return;
	if(dpth==0)
		cout<<(root->data)<<" ";
	else{
		lvlwise(root->left,dpth-1);
		lvlwise(root->right,dpth-1);
	}
}

int main(){
    Node *root=new Node(1);
    root->left =new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    int h= height(root);
    for(int i=0;i<h;i++){
    	lvlwise(root,i);
    	cout<<endl;
    }
}
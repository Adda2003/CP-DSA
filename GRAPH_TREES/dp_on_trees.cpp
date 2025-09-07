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


int diameter(Node *root,int &res){
	if(root==NULL){return 0;}
	int l=diameter(root->left,res);
	int r=diameter(root->right,res);
	int temp=max(l,r)+1;
	int ans=max(temp,1+l+r);
	res=max(ans,res);
	return temp;
}

//from leaf node to leaf node
int maxsumlf(Node *root,int &sum){
	if(root==NULL){return 0;}
	int lsum=maxsumlf(root->left,sum);
	int rsum=maxsumlf(root->right,sum);
	int temp=(root->data)+max(lsum,rsum);
	int ans=max(temp,root->data+lsum+rsum);
	sum=max(sum,ans);
	return temp;
}

//from any node to any node
int maxsum(Node *root,int &sum1){
	if(root==NULL){return 0;}
	int lsum=maxsum(root->left,sum1);
	int rsum=maxsum(root->right,sum1);
	int temp=max((root->data)+max(lsum,rsum),(root->data));
	int ans=max(temp,root->data+lsum+rsum);
	sum1=max(sum1,ans);
	return temp;
}

int main(){
    Node *root=new Node(1);
    root->left =new Node(-2);
    root->right=new Node(-3);
    root->left->left=new Node(-4);
    root->left->right=new Node(-5);
    root->right->left=new Node(-6);
    root->right->right=new Node(-7);
    root->right->left->right=new Node(-8); 
    int res=INT_MIN,sum=INT_MIN;
    diameter(root,res);
    cout<<res<<endl;
    maxsumlf(root,sum);
    cout<<sum<<endl;
    int sum1=INT_MIN;
    maxsum(root,sum1);
    cout<<sum1;
}
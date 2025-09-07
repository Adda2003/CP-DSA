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
void printline(Node *root){
	if (root==NULL){return;}
	queue<Node*>q;
	q.push(root);
	while(!q.empty()){
		int count;
		count=q.size();
		for(int i=0;i<count;i++){
			Node *curr=q.front();
			q.pop();
			cout<<(curr->data)<<" ";
			if(curr->left !=NULL){q.push(curr->left);}
			if(curr->right !=NULL){q.push(curr->right);}
		}
		cout<<endl;
	}
}
void leftview(Node *root){
	if (root==NULL){return;}
	queue<Node*>q;
	q.push(root);
	while(!q.empty()){
		int count;
		count=q.size();
		for(int i=0;i<count;i++){
			Node *curr=q.front();
			q.pop();
			if(i==0){cout<<(curr->data)<<" ";}
			if(curr->left !=NULL){q.push(curr->left);}
			if(curr->right !=NULL){q.push(curr->right);}
		}
		cout<<endl;
	}
}
void rightview(Node *root){
	if (root==NULL){return;}
	queue<Node*>q;
	q.push(root);
	while(!q.empty()){
		int count;
		count=q.size();
		for(int i=0;i<count;i++){
			Node *curr=q.front();
			q.pop();
			if(i==0){cout<<(curr->data)<<" ";}
			if(curr->right !=NULL){q.push(curr->right);}
			if(curr->left !=NULL){q.push(curr->left);}
		}
		cout<<endl;
	}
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
    printline(root);
    leftview(root);
    rightview(root);
}
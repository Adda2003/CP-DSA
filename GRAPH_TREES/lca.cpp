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

void printlvl(Node *root){
	if(root==NULL){return;}
	queue<Node *> q;
	q.push(root);
	while(!q.empty()){
		Node *curr=q.front();
		q.pop();
		cout<<(curr->data)<<" ";
		if(curr->left !=NULL){q.push(curr->left);}
		if(curr->right !=NULL){q.push(curr->right);}
	}
	cout<<endl;
}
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
vector<int> arr;
bool getpath(Node *root, vector<int> &arr, int val){
	if(root==NULL){return false;}
	arr.push_back(root->data);
	if(root->data==val){
		return true;
	}
	if(getpath(root->left,arr,val)==true || getpath(root->right,arr,val)==true){
		return true;
	}
	arr.pop_back();
	return false;
}
int ans;
bool lca(Node *root,int n1,int n2){
	if(root==NULL){return false;}
	if(root->data==n1 || root->data==n2){return true;}
	if(lca(root->left,n1,n2)==true && lca(root->right,n1,n2)==true){
		ans=root->data;
		return true;
	}
	if(lca(root->left,n1,n2)^lca(root->right,n1,n2)==true){return true;}
	return false;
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
    printlvl(root);
    cout<<endl;
    printline(root);
    cout<<endl;
    getpath(root,arr,8);
    for(int &i : arr){cout<<i<<" ";}
    cout<<endl;
    lca(root,8,7);
    cout<<ans;
}
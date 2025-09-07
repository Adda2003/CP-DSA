#include<bits/stdc++.h>
#define ll long long int
using namespace std;
void showq(queue <int> q){
	queue<int> cq=q;
	while(!cq.empty()){
		cout<<cq.front()<<" ";
		cq.pop();
	}
}

int main(){
 	queue<int> myq;
 	myq.push(10);
 	myq.push(20);
 	myq.push(30);
 	cout<<"size: "<<myq.size()<<endl;
 	cout<<"front: "<<myq.front()<<endl;
 	cout<<"empty? "<<myq.empty()<<endl;
 	showq(myq);
}
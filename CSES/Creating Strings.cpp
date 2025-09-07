#include <bits/stdc++.h>
using namespace std;

vector<string> v;

void using_next_perm(string &s){
	do{
		v.push_back(s);
	}while(next_permutation(s.begin(),s.end()));
	cout<<v.size()<<endl;
	for(auto &i :v){
		cout<<i<<endl;
	}	
}
int main(){
    string s;
    cin>>s;
    sort(s.begin(),s.end()); // to get all the permutations
	using_next_perm(s);

    return 0 ;
}
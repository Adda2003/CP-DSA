#include <bits/stdc++.h>
using namespace std;

string s;
vector<int> char_cnt(26);
vector<string> v;
void search(const string &curr = ""){
	if(curr.size()==s.size()){
		v.push_back(curr);
	}
	else{
		for(int i=0;i<26;i++){
			if(char_cnt[i]>0){
				char_cnt[i]--;
				search(curr + (char)('a'+i));
				char_cnt[i]++;
			}
		}
	}
}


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
    cin>>s;
    for(auto &i : s){char_cnt[i-'a']++;}
    search();
	cout<<v.size()<<endl;
	for(auto &i :v){
		cout<<i<<endl;
	}	
	// using_next_perm(s);
    return 0 ;
}
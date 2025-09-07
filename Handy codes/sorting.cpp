#include <bits/stdc++.h>
using namespace std;
#define all(x) (x).begin(), (x).end()
int n;
vector<int> v,aux;
void merge(int left , int right){
	if(left==right){
		return ;
	}
	int middle =(left+right)/2;
	merge(left,middle);
	merge(middle+1,right);
	aux.clear();
	int i=left,j=middle+1;
	while(i<=middle || j<=right){
		if(j>right ||(i<=middle && v[i]<v[j])){
			aux.push_back(v[i]);
			i++;
		}
		else{
			aux.push_back(v[j]);
			j++;
		}
	}
	for (int i = left; i <= right; i += 1) {
        v[i] = aux[i - left];
    }
}

int partition(int l , int h, vector<int> &v){
	int pivot=v[l];
	int i=l,j=h;
	while(i<j){
		do{
			i++;
		}while(v[i] <=pivot);
		do{
			j--;
		}while(v[j] > pivot);
		if(i<j){swap(v[i],v[j]);}
	}
	swap(v[j],v[l]);
	return j;
}
void quick_sort(int l, int h, vector<int> &v){
	if(l<h){
		int j=partition(l,h,v);
		quick_sort(l,j,v);
		quick_sort(j+1,h,v);
	}
}
int main(){
	
	cin>>n;
    v.resize(n);
    for(int i=0;i<n;i++){
    	cin>>v[i];
    }
    // merge(0,n-1);
    // sort(v.rbegin()+1,v.rbegin()+n-1);
    // quick_sort(0,n-1,v);
    for( auto i:v){
    	cout<< i << " ";
    }
    string s = "monkey"; 
    sort(s.rbegin(), s.rend());
    cout<<endl<<s;
    return 0 ;
}
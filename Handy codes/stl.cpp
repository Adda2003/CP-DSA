#include <bits/stdc++.h>
using namespace std;

//pairs
void explainpair(){
	pair<int,int> p = {1,3};
	pair<int,pair<int,int>> p = {1,{2,3}};
	cout<<p.first<<p.second.first<<p.second.second;
	pair<int,int> arr[]={{1,3},{2,3}};
	cout<<arr[1].second;
	pair<string, string> myPair2 = {"Testing", "curly braces"};
	cout << myPair2.first << " " << myPair2.second << endl;
}

//tuple
void explaintupple(){
	int a = 3, b = 4, c = 5;
	tuple<int, int, int> t = tie(a, b, c);
	cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << endl;// 3 4 5
	get<0>(t) = 7;
	cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << endl;// 7 4 5

	tuple<string, string, int> tp2 = make_tuple("Hello", "world", 100);
	string s1, s2;
	int x;
	tie(s1, s2, x) = tp2;
	cout << s1 << " " << s2 << " " << x << endl;// Hello world 100
}

//vectors
void explainvectors(){
	vector<int>v;
	v.push_back(1);
	vector<pair<int,int>> vec;
	vec.push_back({1,3});
	
	//2D vector
	vector<vector<int>> v(n , vector<int> (m));
	vector<vector<char>> v(3 , vector<char> (3));
	
	int func(vector<vector<int>> &matrix){
		int n=matrix.size();   
		int m=matrix[0].size();
	}
	
	vector<int> v1(5,100); // size 5 with each element =100
	vector<int>v2(5);

	v.resize(n); // resize your vector 
	vector<int> v3(v1); // v3 is a COPY of v1
	
	// access the ekements of a vector
	vector<int>::iterator it = v.begin();//points at the start of the data type
	vector<int>::iterator it = v.end(); //points at one element ahead of the end 
	
	v = {5, 1, 3, 2, 4};
	sort(v.begin() + 1, v.begin() + 4); //SORT  // Outputs 5 1 2 3 4
	sort(v.rbegin(),v.rend());
	bool sortbysec(const pair<int,int> &a,const pair<int,int> &b)
	{
		return (a.second < b.second);
	}
	
	for(auto it = v.begin() ; it!= v.end() ; it++){cout<<*(it)<<" ";}
	for(auto it :v){cout<< it<<" ";}
	
	## UPPER AND LOWER BOUND
	sort(v.begin(),v.end());
   	for(int i=0;i<q;i++){
   		int a,b;cin>>a>>b;
   		auto it2=upper_bound(v.begin(),v.end(),b),
   			it1=lower_bound(v.begin(),v.end(),a);
   		
   		cout<<it2-it1<<endl;
   	}
   	
	// v.erase(start,end) deletes from start to end-1
	v.erase(v.begin()+2,v.begin()+4) //deletes from v.begin()+2 to v.begin()+3
	
	//insert
	vector<int>v(2,100);
	v.insert(v.begin(),200); // {200,100,100}
	v.insert(v.begin()+1,2,10);//{200,10,10,100,100} inserts 2 elements with a value of 10 each
}

//strings
void explainstring(){
	string name{}; //empty string
	string name{'bhai'};
	string name = 'bhai';
	name='bro';
	cin>>name;//input
	getline(cin,name); //getline
	int n=name.length();

	string a = 'wow';string b = 'bro';
	string b= a+b; // 'wowbro'

	for (char c : s) { char_count[c - 'a']++; } // count array of string
	
	// CHAR TO INT
	int x=c-'0';
	
	//substr(k, x):-
	//returns the substringthat begins 
	//at position k and has length x	
	string c= b.substr(2,4); //wbro
	
	//find(t):- finds the position of the 
	//first occurrence of a substring t.
	
	//sorting strings
	sort(s.rbegin(), s.rend()); // decreasing order
	sort(str.begin(), str.end()); 
	
	//STRING TO INT
	int x=stoi(str);
	//INT TO STRING
	string s=to_string(x)
}

//list
void explainlist(){
	list<int> ls;
	ls.push_back(2);
	ls.push_front(5);//{5,2} GIVES A FRONT OPERATION
}

//stack --> O(1) push and pop
void explainstack(){
	stack<int>st;
	st.push(1); st.push(2); st.push(3); st.push(4);
	cout<<st.top(); // 4
	st.pop();
	cout<<st.empty(); //boolean value
	cout<<st.size();
}

//queue --> O(1) pushing at the back and removing from the front
void explainqueue(){
	//pushes at the back and pops at the front
	queue<int>q;
	q.push(1); q.push(2); q.push(3); q.push(4);	//{1,2,3,4}
	q.back()+=5; //{1,2,3,9}
	cout<<q.back(); //9
	cout<<q.front();//1
	q.pop(); // pops 1
}

// dequeue
void explaindequeue(){
	// The four methods for adding and removing are push_back, pop_back, push_front, and pop_front
	// All operations in O(1)
	deque<int> dq;
	dq.push_front(3);  // [3]
	dq.push_front(4);  // [4, 3]
	dq.push_back(7);   // [4, 3, 7]
	dq.pop_front();    // [3, 7]
	dq.push_front(1);  // [1, 3, 7]
	dq.pop_back();     // [1, 3]
	
	// also we can acess the elements ot the dequeue like vector
	cout<<dq[1];
	for(int i=0;i<n;i++){cout<<dq[i];}
}

//priority queue is like a queue with operations like
// stack, but it keeps the highest element at the top
priority_queue<int> pq;//max at the top
priority_queue<int, vector<int>, greater<int>> pq; //min at the top

void explain priority queue(){
	priority_queue<int> pq;
	pq.push(7);                // [7]
	pq.push(2);                // [2, 7]
	pq.push(1);                // [1, 2, 7]
	pq.push(5);                // [1, 2, 5, 7]
	cout << pq.top() << endl;  // 7
	pq.pop();                  // [1, 2, 5]
	pq.pop();                  // [1, 2]
	pq.push(6);                // [1, 2, 6]
}

//SET --> sorted and unique O(logN)
void explainset(){
	set<int> st; 
	set<int,greater<int>>st; // decreasing order
	st.insert(1); st.insert(2); st.insert(3); st.insert(3); //{1,2,3}
	//begin() end() size() are are there
	auto it= st.find(2); // used to define the iterator
	auto it = st.find(6); // when the element is not present then the iterator is definde to the end that is st.end()
	st.erase(3);
	int cnt=st.count(1);// 0 or 1
	auto it=st.find(2);
	st.erase(it);	
	auto it1==st.find(1);
	auto it2= st.find(2);
	st.erase(it1,it2);
	auto i=*st.rbegin()//last element or we can do auto it=*s.end() and --it and *it
	s.erase(s.find(val))//erase a value
	
	##LOWER AND UPPER BOUNDS
	
	lower_bound: returns an iterator to the least element 
	greater than or equal to some element k.
    upper_bound: returns an iterator to the least element 
    strictly greater than some element k.
	set<int> s --> [1, 2, 9, 14]
	cout << *s.upper_bound(7) << '\n';  // 9
	cout << *s.upper_bound(9) << '\n';  // 14
	cout << *s.lower_bound(5) << '\n';  // 9
	cout << *s.lower_bound(9) << '\n';  // 9
	s.erase(s.upper_bound(6));  // [1, 2, 14]
}

//MULTISET -->stores sorted and multiple elements also
multiset<int> ms;
// example--> {1,1,1,1,2,3,10,10,10}
void explain multiset(){
	multiset<int>ms ---> [1, 2, 9, 9, 9, 14]
	cout << ms.count(4) << '\n';   // 0
	cout << ms.count(9) << '\n';   // 3
	cout << ms.count(14) << '\n';  // 1
	ms.erase(ms.find(9));
	cout << ms.count(9) << '\n';  // 2
	ms.erase(9);
	cout << ms.count(9) << '\n';  // 0
}

//UNORDERED SET --> UNIQUE and In random order
unordered_set<int> us;
// every operation is in --> O(1)

//MAP
// map--> {key,value} where the key is UNIQUE O(logN)
//SORTED ON THE BASIS OF KEY
void explainmap(){
	map<int,int>mp;
	map<int, int, greater<int>> mp; // decreasing order
	map<int,pair<int,int>>mp1;
	map<pair<int,int>,pair<int,int>>mp2;
	
	mp[1]=2; //{1,2}
	mp.insert({3,3}); //{{1,2},{3,3}}
	mp[2]=4; // now this will come before {3,3}
	//{{1,2},{2,4},{3,3}}
	mp1[1]={3,6};
	mp2[{2,3}]={3,6};
	mp.erase(key); // erase function
	
	for(const auto &it:mp){
		cout<< it.first<<" "<<it.second<<endl; //sorted order of key
	}
	for (auto itr = mp.begin(); 
         itr != mp.end(); ++itr){cout<<itr->first<<" "<<itr->second;}
	
	//for changing an existing map, make a new map and swap it
	map<int, int> m, M;
	for (int i = 0; i < 10; ++i) m[i] = i;
	int current_iteration = 0;
	for (const auto &it : m) {
		// only includes every third element
		if (current_iteration % 3 == 0) { M[it.first] = it.second; }
		current_iteration++;
	}
	swap(m, M); // we can swap maps
	
	auto it=mp.find(3);
	cout<<*(it).second; //3
	
	## UPPER AND LOWER BOUND
	
	lower_bound: returns the iterator pointing to the lowest entry 
	not less than the specified key
    upper_bound: returns the iterator pointing to the lowest entry 
    strictly greater than the specified key respectively.
    
    map<int,int> mp ---> [(3, 5); (10, 491); (11, 4)]
	cout << m.lower_bound(10)->first << " " << m.lower_bound(10)->second << '\n';  // 10 491
	cout << m.upper_bound(10)->first << " " << m.upper_bound(10)->second << '\n';  // 11 4
	m.erase(11);   // [(3, 5); (10, 491)]
	if (m.upper_bound(10) == m.end()) {
		cout << "end" << endl;  // Prints end
	}
}

//MULTIMAP -->duplicate and sorted keys
void explain multimap(){
	multimap<pll,pll>mp;
   	mp.insert({{1,3},{2,1}});
   	mp.insert({{1,3},{2,2}});
   	for(const auto &i:mp){
   		cout<<i.second.first<<" "<<i.second.second<<endl;
   	}
   	auto range = mp.equal_range({1,3});

	for (auto it = range.first; it != range.second; ++it) {
    	cout << it->second.first <<" " << it->second.second << endl;
	}
}
//UNORDEREDMAP --> unique but random order of keys O(1)


//OUR OWN CMPARATOR
bool comp(pair<int,int> p1, pair<int,int. p2){
	if(p1.second<p2.second) return true;
	if(p1.second>p2.second) return false;
	// if the second elements are same
	else{
		if(p1.first<p2.first) return false;
		else {return true};
	}
}
void explainALGOS(){
	sort(arr,arr+n);
	sort(v.begin(),v.end());
	
	sort(arr+2,arr+4);
	sort(arr,arr+n,greater<int>);
	pair<int,int> a[]=({1,2},{2,4},{5,2});
	//sort it in increasing order of second elements
	//if the second elements are equal then sort
	//according to the first element but in descending
	
	sort(arr,arr+n,comp) //comp is a COMPARATOR function
		
	int max_arrt= *max_element(arr,arr+n);//max_element in an array
}
int main(){
    
    return 0 ;
}
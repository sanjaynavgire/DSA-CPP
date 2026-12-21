#include<iostream>
#include<utility>
using namespace std;
int main() {

    pair<int,int> p={1,2};
	cout << p.first <<" "<<p.second<<endl;

    pair<int , string> q={10,"rahul"};
    cout<<q.first<<" "<<q.second<<endl;

    pair<string,string> r={"sanjay","rahul"};
    cout<<r.first<<" "<<r.second<<endl;
    
	return 0;
}
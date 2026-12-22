#include<iostream>
#include<utility>
using namespace std;
int main() {

    pair<int , pair<int,int> > p={1,{2,3}};

    cout<<p.first<<endl; //1
    cout<<p.second.first<<endl; //2
    cout<<p.second.second<<endl; //3

    pair<int,int> arr[]={{1,2},{3,4},{5,6}};
    cout<<arr[1].first<<" "<<arr[2].second<<endl;
   
	return 0;
}
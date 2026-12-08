#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool isPass(int m) {
	return m>= 50;
}

int main() {
    vector<int> marks = {45, 82, 30, 67, 91, 50};

    sort(marks.begin() , marks.end());
    reverse(marks.begin() , marks.end());
    
	cout<<"Marks Highest To lowest"<<endl;
    for(int m : marks){
    	cout<<m<<" ";
	}
	cout<<"\n";
	
    int total = accumulate(marks.begin() , marks.end() , 0);
    double average = static_cast <double>(total)/marks.size();
    
    cout<<"total: "<<total<<"\n";
    cout<<"average: "<<average<<"\n";
    
    int passed = count_if(marks.begin() , marks.end() , isPass);
    int failed = static_cast <int>(marks.size()) - passed;
    cout<<"Passed: "<<passed<<"\n";
    cout<<"Failed: "<<failed<<"\n";
    return 0;
}
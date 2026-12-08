#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> books = {{"OOP", 3}, {"DSA", 0}, {"Math", 5}};
    string name;

    cout << "Enter book name: ";
    cin >> name;

    // TODO: check with count, then check copies
    if(books.count(name)== 0){
    	cout<<"Book Not Found :("<<endl;
	}else if(books[name] == 0){
		cout<<"Out Of Stock :("<<endl;
	}else{
		books[name]--;
		cout<<"Book issued"<<endl;
	}
	cout<<"\n -----Books In The Library-----\n"<<endl;
    for(auto pair : books){
    	cout<<pair.first<< ":" <<pair.second<<endl;
    	
	}
    return 0;
}
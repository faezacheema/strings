#include <iostream>
#include <string>
using namespace std;
int main(){
//	string name="Faeza";
//	string lastname="Cheema";
//	cout<<name<<" "<<lastname;
//	cout<<name+" "+lastname<<endl;
//	cout<<"the length of my first name is= "<<name.length();
//	cout<<"the length of my first name is= "<<name.size()<<endl;
//	cout<<name[0]<<" "<<lastname[0];
	string name;
	cout<<"Enter a name: ";
	cin>>name;
	cout<<"The 2nd last character of your name is: "<<name.at(name.length()-2);
}

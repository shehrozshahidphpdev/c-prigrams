#include<iostream>
using namespace std;
int main(){
	char choice;
cout << " The movie menu is as follows ";
cout << " A for adventurus movies"<<endl;
cout << " C for comedy movies"<<endl;
cout << " F for family movies"<<endl;
cout << " H for horror movies"<<endl;
cout << " S for science fiction movies"<<endl;

cout << " enter your choice : "<<endl;
cin >> choice;
switch(choice){
case 'A':
cout << "adventurus movies"<<endl;
break;
case 'C':
cout << "comedy movies"<<endl;
break;
case 'F':
cout << "family movies"<<endl;
break;
case 'H':
cout << "horror movies"<<endl;
break;
case 'S':
cout << "science fiction movies"<<endl;
break;
default:
	cout << " invalid choice: "<<endl;
	
}
}


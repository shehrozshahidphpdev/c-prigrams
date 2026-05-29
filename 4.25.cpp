#include<iostream>
using namespace std;
int main(){
int sec,s,m,h ;
cout << " enter time in second : ";
cin >> sec;
h = sec/3600;
sec = sec%3600;
m = sec/60;
s = sec%60;

cout << "HH_MM_SS = " << h << ":" << m << ":" << s<<endl;

}


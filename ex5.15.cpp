#include<iostream>
using namespace std;
int main(){
double salary;
cout << " enter the salary of the employee : ";
cin >> salary;
if(salary > 30000){
	salary -= salary*0.20;
}
else if(salary >= 20000 || salary <= 30000){
	salary -=salary*0.15;
}
else{
		salary -=salary*0.10;
}
cout << " the updated salary after deduction is : " << salary << endl;
}
//#include <iostream>
//using namespace std;
//
//int main() {
//    double salary;
//    cout << "Enter the salary of the employee: ";
//    cin >> salary;
//
//    if (salary > 30000) {
//        salary -= salary * 0.20; // Deduct 20%
//    } else if (salary >= 20000 && salary <= 30000) {
//        salary -= salary * 0.15; // Deduct 15%
//    } else { // This handles the case for salary < 20000
//        salary -= salary * 0.10; // Deduct 10%
//    }
//
//    cout << "The updated salary after deduction is: " << salary << endl;
//    return 0;
//}


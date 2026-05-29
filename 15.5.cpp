#include<iostream>
#include<string>

using namespace std;
class Person {
protected:
    int id;
    string name;
    string address;

public:
    Person() {
        id = 0;
        name = "";
        address = "";
    }
    
    void input() {
        cout << "Enter your id: ";
        cin >> id;
        cout << "Enter your name: ";
        cin >> name;
        cout << "Enter your address: ";
        cin >> address;
    }

    void display() {
        cout << "Your id is: " << id << endl;
        cout << "Your name is: " << name << endl;
        cout << "Your address is: " << address << endl;
    }
};  

class Student : public Person {
private:
    int rollno, marks;

public:
    Student() : Person() {
        rollno = marks = 0;
    }

    void input() {
        Person::input();
        cout << "Enter your roll number: ";
        cin >> rollno;
        cout << "Enter your marks: ";
        cin >> marks;
    }

    void display() {
        Person::display();
        cout << "Your roll number is: " << rollno << endl;
        cout << "Your marks are: " << marks << endl;
    }
};

class Scholarship :  public Student{
	private:
	string scholarshipname;
	string student;
	int amount;
	public:
	
	void input(){
		Student :: input();
		cout << " enter the scholarship name : "<<endl;
		cin >> scholarshipname;
		cout << " enter the amount : "<<endl;
		cin >> amount;
	}
	void display(){
		cout << " the name of the scholar ship is : "<<scholarshipname<<endl;
		cout << " the amount  is : "<<	amount <<endl;


	}
};
	
int main(){
Scholarship  obj;
obj.input();
obj.display();
}


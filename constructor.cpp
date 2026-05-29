#include<iostream>
using namespace std;

class person {
protected:
    int id;
    char name;
    char address;
public:
    person() {
        id = 0;
        name = 0;
        address = 0;
    }
    void getinfo() {
        cout << " enter your id : ";
        cin >> id;
        cout << " enter your name : ";
        cin >> name;
        cout << " enter your address : ";
        cin >> address;
    }
    void showinfo() {
        cout << " the id of the person is : " << id << endl;
        cout << " the name of the person is : " << name << endl;
        cout << " the address of the person is : " << address << endl;

    }


};
class student : public person {
private:
    int rno, marks;
public:
    student() : person() {
        rno = marks = 0;
    }
    void getedu() {
        cout << " enter your roll no : ";
        cin >> rno;
        cout << " enter your marks : ";
        cin >> marks;
    }
    void showedu() {
        cout << " your roll no is : " << rno << endl;
        cout << " your marks is : " << marks << endl;
    }


};
int main() {
    student s;
    s.getinfo();
    s.showinfo();
    s.getedu();
    s.showedu();
}


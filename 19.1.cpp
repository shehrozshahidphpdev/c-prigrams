//#include<iostream>
//using namespace std;
//
//struct link {
//    int data;
//    link* next;
//};
//
//class List {
//    private:
//        link* first;
//
//    public:
//        List();
//        void add(int d);
//        void del(int v);
//        void show();
//};
//
//List::List() {
//    first = NULL;
//}
//
//void List::add(int d) {
//    link* ptr, *temp;
//    if (first == NULL) {
//        first = new link;
//        first->data = d;
//        first->next = NULL;
//    } else {
//        ptr = first;
//        while (ptr->next != NULL)
//            ptr = ptr->next;
//        temp = new link;
//        temp->data = d;
//        temp->next = NULL;
//        ptr->next = temp;
//    }
//}
//
//void List::del(int v) {
//    link* temp, *pre;
//    temp = first;
//    if (temp->data == v) {
//        first = temp->next;
//        delete temp;
//        cout << endl << v << " has been deleted : " << endl;
//        return;
//    }
//    pre = temp;
//    while (temp != NULL) {
//        if (temp->data == v) {
//            pre->next = temp->next;
//            delete temp;
//            cout << "Value deleted : " << endl;
//            return;
//        }
//        pre = temp;
//        temp = temp->next;
//    }
//    cout << endl << v << " not found !" << endl;
//}
//
//void List::show() {
//    link* temp;
//    temp = first;
//    cout << "The list is as follows : \n" << endl;
//    while (temp != NULL) {
//        cout << temp->data << " ";
//        temp = temp->next;
//    }
//    cout << endl;
//}
//
//int main() {
//    List l;
//    l.add(1);
//    l.add(2);
//    l.add(3);
//    l.add(4);
//    l.add(5);
//
//    l.show();
//    cout << endl;
//    l.del(3);
//    l.del(2);
//    l.show();
//
//    return 0;
//}
#include <iostream>
#include <graphics.h>

using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() : head(NULL) {}

    void add(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (!head) {
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next)
            current = current->next;
        current->next = newNode;
    }

    void del(int value) {
        Node* current = head;
        Node* prev = NULL;

        while (current && current->data != value) {
            prev = current;
            current = current->next;
        }

        if (!current) {
            cout << value << " not found!" << endl;
            return;
        }

        if (!prev)
            head = current->next;
        else
            prev->next = current->next;
        delete current;
        cout << value << " has been deleted!" << endl;
    }

    void show() {
        Node* current = head;
        while (current) {
            cout << current->data << " -> "<<endl;
            current = current->next;
        }
        cout << endl;
    }

    ~LinkedList() {
        Node* current = head;
        while (current) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

int main() {
    LinkedList l;
    int element;
    cout << " entetr eleements in the list : "<<endl;
    for (int i = 1; i <= 5; ++i){
    	cin >> element;
    	        l.add(element);
	}
	
	

//	l.del(element);

    
//    l.del(3);
//    l.del(2);
   	 l.show();

    return 0;
}


#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    void insertAtBeginning(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = head;

        head = newNode;
    }

    void display() {
        Node* current = head;

        while (current != NULL) { 
            cout << current->data << "->";
            current = current->next;
        }

        cout << "NULL" << endl; 
    }
};

int main() {
    LinkedList list;

    int element;
    cout << " enter the elements to  list : "<<endl;
     for( int i = 0 ;i<5 ; i++){
    	  cin >> element;
    	  list.insertAtBeginning(element);
    }
//    list.insertAtBeginning(5);
//    list.insertAtBeginning(10);
//    list.insertAtBeginning(15);

    cout << "Linked List: ";
    list.display();

    return 0;
}


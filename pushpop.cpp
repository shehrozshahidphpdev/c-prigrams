//#include <iostream>
//using namespace std;
//
//const int STACK_SIZE = 5; // Define stack size as a constant
//int stack[STACK_SIZE], top = -1;
//
//// Push operation
//void push(int x) {
//    if (top == STACK_SIZE - 1) {
//        cout << "Stack Overflow! Cannot push " << x << endl;
//    } else {
//        stack[++top] = x;
//        cout << "Pushed " << x << " onto the stack." << endl;
//    }
//}
//
//// Pop operation
//void pop() {
//    if (top == -1) {
//        cout << "Stack Underflow! Stack is empty, nothing to pop." << endl;
//    } else {
//        cout << "Popped element: " << stack[top--] << endl;
//    }
//}
//
//// Peek operation
//int peek() {
//    if (top == -1) {
//        cout << "Stack is empty. No top element." << endl;
//        return -1; // Return an invalid value as an indication
//    }
//    return stack[top];
//}
//
//// Display stack elements
//void display() {
//    if (top == -1) {
//        cout << "Stack is empty." << endl;
//    } else {
//        cout << "Stack elements (top to bottom):" << endl;
//        for (int i = top; i >= 0; i--) {
//            cout << stack[i] << endl;
//        }
//    }
//}
//
//int main() {
//    // Test the stack operations
//    push(1);
//    push(2);
//    push(3);
//    push(4);
//    push(5);
//    push(6); // Test stack overflow
//
//    // Peek at the top element
//    int topElement = peek();
//    if (topElement != -1) {
//        cout << "Top element of the stack is: " << topElement << endl;
//    }
//
//    // Display the stack
//    display();
//
//    // Test popping elements
//    pop();
//    pop();
//    pop();
//    pop();
//    pop();
//    pop(); // Test stack underflow
//
//    // Display the stack after popping
//    display();
//
//    return 0;
//}

#include<iostream>
using namespace std;
int const stackSize = 5;
int top = -1;
int stack[stackSize];
void push(int x){
	if(top == stackSize-1){
		cout << "stack is full cannot push more elements" << endl;
	}else{
		stack[++top] = x;
		cout << "pushes onto the stack "  << x<< endl;
	}
}
void pop(){
	if(top == -1){
		cout << "stack is empty no elements to pop" << endl;
	}
	else{
		cout << "pooped element is " << stack[top--] << endl;
	}
}

int peek(){
	if(top == -1){
		cout << "stack is empty there is no top element: ";
		return -1;
	}
	else{
		return stack[top];
	}
}
void display(){
	if(top==-1){
		cout << "stack is empty" << endl;
	}
	else{
		cout << "stack elements from top to bottom is : "<< endl;
		for(int i=top ; i>=0 ; i--){
			cout << stack[i] << " ";
		}
		cout << endl;
	}
	
}
 int main(){
 	push(1);
 	push(2);
 	push(3);
	push(4);
 	push(5);
// 	push(6);
 	
 	int topelement = peek();
	if(topelement != -1){
		cout << "top elemnt of the stack is : " << topelement <<  endl;
	}	
	display();
	pop();	
	pop();
	pop();
	pop();
	pop();
//	pop();
//	pop();	
	display();
}

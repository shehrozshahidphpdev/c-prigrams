//#include <iostream>
//using namespace std;
//
//int Queue[5], n = 5, x, front = -1, rear = -1;
//
//void enque() {
//    if (rear == n - 1) {
//        cout << "Queue is full" << endl;
//    } else {
//    	cout << "Insert the element in Queue: ";
//        cin >> x;
//        if (front == -1) {
//            front = 0;
//        }
//        rear++;
//        Queue[rear] = x;
//    }
//}
//
//void dequeue() {
//    if (front == -1 || front > rear) {
//        cout << "Queue is empty" << endl;
//    } else {
//        cout << "Element deleted from Queue is: " << Queue[front] << endl;
//        if (front == rear) {
//            front = -1;
//            rear = -1;
//        } else {
//            front++;
//        }
//    }
//}
//
//int main() {
//for(int i=0 ; i<5 ; i++){
//	enque();
//}
//for(int i=0 ; i<5 ; i++){
//	dequeue();
//}
//}

#include<iostream>
using namespace std;
int x, Queue[5], rear=-1, front=-1;
void enque(){
	if(rear == 4){
		cout << "full";
	}else{
		cout << "enqueue elements" << endl;
		cin >> x;
		if(front==-1){
			front=0;
		}
		rear++;
		Queue[rear] = x;
	}
}
void deq(){
	if(front==-1||front>rear){
		cout << "queue is empty";
	}else{
		cout << "pop elemnt is " << Queue[front] << endl;
		if(front == rear){
			front=rear=-1;
		}else{
			front++;
		}
	}
}
int main(){
	for(int i=0;i<5;i++){
		enque();
	}
}

//#include<iostream>
//using namespace std;
//class Queue{
//	private:
//		int  front,rear;
//	//	int arr[MAX_SIZE];
//	int arr;
//	public :
//		Queue(){
//				front = -1;
//        rear = -1;
//		}
//	
//        bool isempty(){
//        	return ( rear==-1 &&front == -1);
//		}
//{
//			cout << " the queue is empty : "<<endl;
//}
//		bool isFull(){
//			return ( front && rear = 1);
//			
//		}{	
//			cout << " the queue is full : "<<endl;
//
//		}
//		// enqued values in the arar
//		void enqueue( int value){
//			
//				if(isFull()){
//			cout << " queue is full : ";
//		}
//		else
//		{
//			rear++;
//		}
//		arr[rear]=value;
//		cout << value<<"  enques in the array successfully : ";
//		}
//		void dequeue(int value ){
//			if ( isempty()){
//				cout << " queue is empty cannot queue more values : ";
//				
//			}
//			else if( front == rear){
//				front == rear = -1
//			}
//			else {
//					front ++;
//				}	
//				int getfront() {
//					if ( isEmpty()){
//						cout << " queue is empty cannot add more values : ";
//					}
//					return arr[front];
//				}	
//		}
//};
//
//int main(){
//Queue  q;
//q . enqueue(10);
//q . enqueue(20);
//q . enqueue(30);
//q . enqueue(40);
//q . enqueue(50);
//
//cout << "  front element  "<<q.getfront()<<endl;
//
//q . dequeue( );
//q . dequeue( ); 
//
//cout << "  front element  after dequeing twice : "<<q.getfront()<<endl;
//
//}
#include<iostream>
# define SIZE 5
using namespace std;
 class Queue{
 	int rear , front ,items[SIZE];
 	public:
 	Queue(){
 		rear =-1;
 		front=-1;
	 }	
	bool isFull(){
	 	if(front ==0 && rear ==SIZE-1){
	 	return true	;
	 		
		 }
		 return false;
	 }
	bool isEmpty(){
		if( front ==-1){
			return true;
		}
		return false;
	}
void enqueue( int element){
	if(isFull()){
		cout << " queue is full"<<endl;
		
	}
	else{
		
		if (front=-1) front=0;
		rear++;
		items [rear] = element;
		cout << " imnserted "<<element;
	
	}
}


int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        else {
            int element = items[front];
            if (front >= rear) {
                front = -1;
                rear = -1;
            }
            else {
                front++;
            }
            cout << "Deleted element " << element << endl;
            return element;
        }
    }
void display(){
	     if(isEmpty()) {
            cout << "Empty Queue\n";
        } else {
            cout << "Front index " << front;
            cout << "Items  ";
            for(int i = front; i <= rear; i++)
                cout << items[i] << " ";
            cout << "Rear index " << rear << "\n";
        }
}
 };
int main(){
	Queue q;
    int element;
    cout << " enter the elements to the queue : "<<endl;
    for( int i = 0 ;i<SIZE ; i++){
    	  cin >> element;
    q.enqueue(element);
	}
 // q.enqueue(6);
//	q.enqueue(1);
//    q.enqueue(2);
//    q.enqueue(3);
//    q.enqueue(4);
//    q.enqueue(5);
//    q.display(6);
    q.dequeue();
    q.dequeue();
    q.display();
}    
//#include <iostream>
//#define SIZE 5
//using namespace std;
//
//class Queue {
//    int rear, front, items[SIZE];
//
//public:
//    Queue() {
//        rear = -1;
//        front = -1;
//    }
//
//    bool isFull() {
//        return (rear == SIZE - 1 && front == 0) || (front == rear + 1);
//    }
//
//    bool isEmpty() {
//        return front == -1;
//    }
//
//    void enqueue(int element) {
//        if (isFull()) {
//            cout << "Queue is full" << endl;
//        }
//        else {
//            if (front == -1) front = 0;
//            rear = (rear + 1) % SIZE;
//            items[rear] = element;
//            cout << "Inserted " << element << endl;
//        }
//    }
//
//    int dequeue() {
//        if (isEmpty()) {
//            cout << "Queue is empty" << endl;
//            return -1;
//        }
//        else {
//            int element = items[front];
//            if (front == rear) {
//                front = -1;
//                rear = -1;
//            }
//            else {
//                front = (front + 1) % SIZE;
//            }
//            cout << "Deleted element " << element << endl;
//            return element;
//        }
//    }
//
//    void display() {
//        if (isEmpty()) {
//            cout << "Queue is empty\n";
//        }
//        else {
//            cout << "Front index-> " << front;
//            cout << " Items -> ";
//            int i = front;
//            while (i != rear) {
//                cout << items[i] << " ";
//                i = (i + 1) % SIZE;
//            }
//            cout << items[rear] << " "; // Display the last element
//            cout << "Rear index-> " << rear << "\n";
//        }
//    }
//};
//
//int main() {
//    Queue q;
//    int element;
//    
//    cout << "Enter elements to enqueue (up to " << SIZE << "):" << endl;
//    for (int i = 0; i < SIZE; ++i) {
//        cin >> element;
//        q.enqueue(element);
//    }
//
//    q.enqueue(6); // Attempting to enqueue more than the capacity
//
//    q.display();
//
//    q.dequeue();
//    q.dequeue();
//
//    q.display();
//
//    return 0;
//}


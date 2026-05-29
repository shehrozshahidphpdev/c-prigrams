#include<iostream>
using namespace std;
class Stack{
	private:
	int top;
	int arr[5];
	public:
		stack(){
			top= -1;
		}
		void push(int v){
			if (top==4){
				cout << " stack is full : "<<endl;
			}
			else{
				arr[top++]=v;
				cout << " data pushed sucesfully : "<<endl;
			}
		}
		int pop(){
			if ( top==-1){
				cout << " stack empty "<<endl;
			}
		else 
				return arr[top--];
			
		}
		};
			
		
int main(){
Stack s;
s.push(10);
s.push(20);
s.push(30);
s.push(40);
s.push(50);
s.push(60);

cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
cout <<s.pop()<<endl;
}



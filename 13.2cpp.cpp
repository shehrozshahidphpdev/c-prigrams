#include<iostream>
using namespace std;
class marks{
	private:
	int marks1 , marks2 , marks3;
	public:
		void in(){
			cout << " enter marks 1 : ";
			cin >> marks1;
				cout << " enter marks 2 : ";
			cin >> marks2;
				cout << " enter marks 3 : ";
			cin >> marks3;
		}
		int sum(){
			return  marks1 + marks2 + marks3;
		}
		float avg(){
			return  marks1 + marks2 + marks3 / 3.0;
		}
};
int main(){
	int sum;
	float avg;
	marks m;
	m . in();
	sum = m.sum();
	avg = m.avg();
	cout << " the sum is : "<< sum << endl;
		cout << " the avg is : "<< avg << endl;

}

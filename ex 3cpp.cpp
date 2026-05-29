#include<iostream>
#include<string>
using namespace std;
class Run{
	private :
	string name;
	public:
	double distance;
	

        void get(){
        	cout << " enter the name of the runner  :";
        	cin >> name ;
        	cout << " enter the distance covered by the runner : ";
        	cin >> distance ;
		}
		void show (){
			cout << " the nmae of the runner is : "<<name;
			cout << "the distance covered by the runner is : "<<distance;
		}
	};
	
int main(){
	Run Run;
	Run . get();
    Run . show();

}


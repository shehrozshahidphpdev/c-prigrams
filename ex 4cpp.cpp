#include<iostream>
#include<string>

using namespace std;
class Run{
	private : 
	static string longestdistancerunner;
	static double longestdistance;
	
	public :
		string name;
		double distance;
	
		
		void get (){
		cout << " enter tye name pof the runner : ";
			cin >> name;
					cout << " enter tye distance pof the runner : ";
			cin >> distance;
		}
		void show(){
			cout << "the nmae of the runner is : "<< name <<endl;
			cout << "the distance of the runner is : "<< distance <<endl;

		}
		static 	void showlongestdistancerunner(){
		cout << " the runner who covered the longest runner : "<<longestdistancerunner<<endl;
				cout << " the distance covered : "<<longestdistance<<endl;
		}
};
string Run ::longestdistancerunner;
 double Run ::longestdistance;
int main(){
	Run runner1 , runner2 ;
	 cout << " the details if ruunner 1 is : "<<endl;
	 runner1 . get();
	 cout << " the details if ruunner 2 is : "<<endl;
	 runner2 . get();
	 
	 cout << " details of runner 1 is : "<<endl;
	 runner1 . show();
	cout << " details of runner 2 is : "<<endl;
    runner2 . show();
    
    cout << " the details of the most longest runner is : ";
    Run.showlongestdistancerunner();

}


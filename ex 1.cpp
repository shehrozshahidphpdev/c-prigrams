#include<iostream>
#include<string>

using namespace std;
class player {
	private :
	string name;
	double average;
	string team;
	public:
	
	void input() {
	cout << " enter the player nmae : ";
	cin >> name;
		cout << " enter the player average : ";
	cin >> average;
		cout << " enter the player TEAM : ";
	cin >> team;
	
	} 
	void change (){
	string newname;
	double newaverage;
	string newteam;
		cout << " enter the new player nmae : ";
	cin >> newname;
		cout << " enter the new  player average : ";
	cin >> newaverage;
		cout << " enter the new player TEAM : ";
	cin >> newteam;
	name = newname;
	average = newaverage;
	team = newteam;
	
	}
	
	void display (){
		cout << " the new nmae of the player is :  "<< name<<endl;
				cout << " the new average of the player is :  "<< average<<endl;
		cout << " the new team of the player is :  "<< team<<endl;

	}
	
	};
	int main(){
	player player;
	player . input();
	player .  change();
	player.	display();
		
	}

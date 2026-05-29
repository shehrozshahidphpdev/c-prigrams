#include<iostream>
using namespace std;
int main()
struct Data {
	int id;
string parent;
string children;
string parent_title;
int status;
string title;
};
int  main()
{
	int i;

	int Data[1][0] = 1;
	data[1][1] = 0;
	data[1][2] = "stock";
	
	data[2][0] = 2;
	data[2][1] = 0;
	data[2][2] = "Customer";
	
	data[3][0] = 3;
	data[3][1] = 1;
	data[3][2] = "addstock";
	
	data[4][0] = 4;
	data[4][1] = 0;
	data[4][2] = "sales";
	
	data[5][0] = 5;
	data[5][1] = 2;
	data[5][2] = "make";
	
	data[6][0] = 6;
	data[6][1] = 1;
	data[6][2] = "showstock";
	
	data[7][0] = 7;
	data[7][1] = 4;
	data[7][2] = "netsale";
	

	
//	Data ;data[10] = {
//	{ 1,0,"stock",1 },
//	{ 2,0,"catalog",1 },
//	{ 3,1,"addstock",1 },
//	{ 4,0,"sales",1 },
//	{ 5,2,"make",1 },
//	{ 6,1,"showstock",1 },
//	{ 7,4,"netsole" },
//	};
//	int parent_title[7] = 
//	string title[7] = 
//	int status[7] = {1,1,1,1,1,1,1},
	string parent[3]= {"stock","catalog","sales"};
	string children[7][2]={{"addstock","showstock"},{"make"},{"netsale"}};
	   for ( int i=0;i<3;i++){
	   	cout <<parent[i]<<"{";
	   		  for( int j=0;j<2;j++){
	   		  	if (children[i][j]!=""){
                cout << children[i][j];
				
	if (j==0 && children [i][j+1]!=""){
		cout <<", ";
			  	
				 }
	   	}
	   }
	           cout << "}\n";
}
}

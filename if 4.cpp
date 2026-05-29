#include<iostream>
using namespace std;

int main(){
	int a=1;
	int b=2;
	int c=8;
	  int d=3;
	
	
	int max= a;
	
	 if(b>max){
	 	max=b;
	 }
	  if(c>max){
	 	max=c;
	 }
	  
	 
	  if(d>max){
	 	max=d;
	 }
	 //mins
	 	
	int min= a;
	
	 if(b<min){
	 	min=b;
	 }
	  if(c<min){
	 	min=c;
	 }
	  
	 
	  if(d<min){
	 	min=d;
	 }
	 
	 //2max
	 int sMax=min;
	 if(a<max && a>sMax){
	 	sMax=a;
	 }
	 if(b<max && b>sMax){
	 	sMax=b;
	 }
	 if(c<max && c>sMax){
	 	sMax=c;
	 }
	 if(d<max && d>sMax){
	 	sMax=d;
	 }
	 
	 //tmax
	 int tMax=min;
	 if(a<sMax && a>tMax){
	 	tMax=a;
	 }
	 if(b<sMax && b>tMax){
	 	tMax=b;
	 }
	 if(c<sMax && c>tMax){
	 	tMax=c;
	 }
	 if(d<sMax && d>tMax){
	 	tMax=d;
	 }
	 
	 
	 cout<<max<<" "<<sMax<<" "<<tMax<<" "<<min;
}

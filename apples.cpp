#include<iostream>
using namespace std;
class fruits{
	
	protected:
		    int total_fruits;
		  public:

		  fruits() : total_fruits(0) {}
		  	void addfruit (int count ){
		  		total_fruits += count ;		  		
			  }
			  int gettotalfruits ()const {
			  	return total_fruits;
			  }
	
};

class apples : public fruits{
	private :
		int apples;
		public :
			  apples() : apples(0) {}
		  	void addapples (int count ){
              apples += count ;
          }
              int getapples () const{
			  return apples ;
			  }
	};	
              
class mangoes : public fruits{
	public :
		int mangoes;
		public :
			  mangoes() : mangoes(0) {}
		  	void addmangoes (int count ){
              mangoes += count ;
          }
              int getmangoes() const{
			  return mangoes ;
			  }
	};	
	
	

int main(){
	apples  applebasket;
    mangoes  mangoesbasket ;
       applebasket. addapples(9);
    mangoesbasket . addmangoes(4);
    cout << " the tota;l number of the apples are : "<< applebasket .  getapples()<<endl;
    cout << " the tota;l number of the mangoes  are : "<< mangoesbasket .  getmangoes()<<endl;
cout << " the total number of the frits in the basket re : " << (applebasket.gettotalfruits() + mangoesbasket.gettotalfruits());
}

#include <iostream>
using namespace std;
class Fruit {
protected:
    int total_fruits;

public:
    Fruit() : total_fruits(0) {}

       void addFruit(int count) {
        total_fruits+= count;
    }
    
    int getTotalFruits() const {
        return total_fruits;
    }
};

             class Apples : public Fruit {
private:
int apples;
public:
Apples() : apples(0) {}

    void addApples(int count) {
        apples += count;
        addFruit(count);
    }

    int getApples() const {
        return apples;
    }
};
class Mangoes : public Fruit {
private:
    int mangoes;
public:
  Mangoes() : mangoes(0) {}
    void addMangoes(int count) {
        mangoes += count;
        addFruit(count);
    }
    int getMangoes() const {
        return mangoes;
    }
};

int main() {
    Apples applebasket;
    Mangoes mangobasket;
    applebasket.addApples(7);
    mangobasket.addMangoes(3);
  cout << "the numger of the apless are : " << applebasket.getApples() << endl;
  cout << "the number of the mango are :"<< mangobasket.getMangoes() <<endl;
cout<<"the total fruits are :"<<(applebasket.getTotalFruits() + mangobasket.getTotalFruits());

}


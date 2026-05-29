#include <iostream>
using namespace std;

class Computer {
protected:
    int wordSize; // in bits
    int memorySize; // in megabytes
    int storageSize; // in megabytes
    int speed; // in megahertz

public:
    // Default constructor
    Computer() {
        wordSize = 0;
        memorySize = 0;
        storageSize = 0;
        speed = 0;
    }

    // Constructor to initialize components
    Computer(int word, int mem, int storage, int spd) {
        wordSize = word;
        memorySize = mem;
        storageSize = storage;
        speed = spd;
    }

    // Display data members
    void displayInfo() {
        cout << "Word Size (bits): " << wordSize << endl;
        cout << "Memory Size (MB): " << memorySize << endl;
        cout << "Storage Size (MB): " << storageSize << endl;
        cout << "Speed (MHz): " << speed << endl;
    }
};

class Laptop : public Computer {
private:
    double length; // in inches
    double width; // in inches
    double height; // in inches
    double weight; // in pounds

public:
    // Default constructor
    Laptop() : Computer() {
        length = 0.0;
        width = 0.0;
        height = 0.0;
        weight = 0.0;
    }

    // Constructor to initialize components
    Laptop(int word, int mem, int storage, int spd,
            double len, double wid, double ht, double wt)
        : Computer(word, mem, storage, spd) {
        length = len;
        width = wid;
        height = ht;
        weight = wt;
    }

    // Display data members (including base class info)
    void displayInfo() {
        Computer::displayInfo(); // Call base class displayInfo
        cout << "Length (inches): " << length << endl;
        cout << "Width (inches): " << width << endl;
        cout << "Height (inches): " << height << endl;
        cout << "Weight (pounds): " << weight << endl;
    }
};

int main() {
    Laptop myLaptop(64, 8192, 512, 2500, 13.5, 9.0, 0.8, 2.5);
    myLaptop.displayInfo();
    return 0;
}


#include<iostream>
using namespace std;

class array {
private:
    int a[5];
public:
    void fill() {
        for (int i = 0; i < 5; i++) {
            cout << "a[" << i << "] : ";
            cin >> a[i];
        }
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << "a[" << i << "] : " << a[i] << endl;
        }
    }

    int max() {
        int m = a[0];
        for (int i = 1; i < 5; i++) {
            if (m < a[i]) {
                m = a[i];
            }
        }
        return m;
    }

    int min() {
        int m = a[0];
        for (int i = 1; i < 5; i++) {
            if (m > a[i]) {
                m = a[i];
            }
        }
        return m;
    }
};
int main() {
    array Array;
    Array.fill();
    cout << "You entered the following values : " << endl;
    Array.display();
    
    cout << "The max value in the array is : " << Array.max() << endl;
    cout << "The min value in the array is : " << Array.min() << endl;
    
    return 0;
}

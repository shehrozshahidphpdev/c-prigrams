#include <iostream>
using namespace std;

int main()
{
    int even, odd;
    cout << "Enter an even number: ";
    
    
    cin >> even;   
    {
        
        cout << "Invalid input. Please enter an even number." << endl;
        return 0;
    }
    cout << "Enter an odd number: ";
    cin >> odd;
    if (odd % 2 == 0)
    {
        
        cout << "Invalid input. Please enter an odd number." << endl;
        return 0;
    }
    int even_mul = even * 5;
    int odd_mul = odd * 3;
    
    int sum = even_mul + odd_mul;
    
    int diff = 1000 - sum;
    
    cout << "The difference is: " << diff << endl;
    
    return 0;
}


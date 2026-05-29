#include <iostream>
#include <deque>
#include <iterator> // For std::begin and std::end
using namespace std;

int main() {
    string carArray[] = {"mazda", "honda", "suzuki", "mustad", "volvo"};
    deque<string> cars(carArray, carArray + 5); // Initialize with range

    for (const auto& car : cars) {
        cout << car << " ";
    }
    cout << endl;
    return 0;
}


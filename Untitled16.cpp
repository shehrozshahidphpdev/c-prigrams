#include <iostream>
using namespace std;

int main() {
    int totalPages, pagesPerDay, daysRead, pagesRead, pagesRemaining;

    // Input total pages of the book
    cout << "Enter the total number of pages in the book: ";
    cin >> totalPages;

    // Input number of pages read per day
    cout << "Enter the number of pages read per day: ";
    cin >> pagesPerDay;

    // Input number of days the person has read the book
    cout << "Enter the number of days the person has read the book: ";
    cin >> daysRead;

    // Calculate the number of pages read and remaining
    pagesRead = pagesPerDay * daysRead;
    pagesRemaining = totalPages - pagesRead;

    // Display the results
    cout << "Number of pages read: " << pagesRead << endl;
    cout << "Number of pages remaining: " << pagesRemaining << endl;

    return 0;
}


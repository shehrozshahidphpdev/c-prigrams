//// program to find the perfect numbers from 1 to 500;
//#include<iostream>
//using namespace std;
//class marks(){
//	private:
//		int rno;
//		char name;
// 
// public :
// 	int marks;
// 	int getmarks(const){
// 		return marks ;
//	 }
//	 int getrno(const){
//	 	return rno;
//	 }
//	 char getname(const){
//	 	return name;
//	 }
// 	
//};
//class physics : public marks{
//	physics( string )
//};
//class chemistry : public marks{
//	
//};
//class mathematics : public marks{
//	
//};
//int main(){
//    for ( int i = 0 ; i< 5 ; i++){
//    	
//	}
//
//
//}
#include <iostream>
#include <string>

class Marks {
protected:
    int rollNumber;
    std::string name;
    int marks;

public:
    Marks(std::string studentName, int studentMarks) : name(studentName), marks(studentMarks) {
        static int rollNumberCounter = 1;  // Static variable to generate roll numbers automatically
        rollNumber = rollNumberCounter++;
    }

    int getRollNumber() const {
        return rollNumber;
    }

    std::string getName() const {
        return name;
    }

    int getMarks() const {
        return marks;
    }
};

class Physics : public Marks {
public:
    Physics() : Marks("", 0) {} // Default constructor
    Physics(std::string studentName, int physicsMarks) : Marks(studentName, physicsMarks) {}
};

class Chemistry : public Marks {
public:
    Chemistry() : Marks("", 0) {} // Default constructor
    Chemistry(std::string studentName, int chemistryMarks) : Marks(studentName, chemistryMarks) {}
};

class Mathematics : public Marks {
public:
    Mathematics() : Marks("", 0) {} // Default constructor
    Mathematics(std::string studentName, int mathMarks) : Marks(studentName, mathMarks) {}
};

int main() {
    int numStudents;
    std::cout << "Enter the number of students in the class: ";
    std::cin >> numStudents;

    Physics* physicsStudents = new Physics[numStudents];
    Chemistry* chemistryStudents = new Chemistry[numStudents];
    Mathematics* mathStudents = new Mathematics[numStudents];

    // Input marks for each student
    for (int i = 0; i < numStudents; ++i) {
        std::string name;
        int physicsMarks, chemistryMarks, mathMarks;

        std::cout << "Enter name of student " << i+1 << ": ";
        std::cin >> name;

        std::cout << "Enter Physics marks of student " << name << ": ";
        std::cin >> physicsMarks;

        std::cout << "Enter Chemistry marks of student " << name << ": ";
        std::cin >> chemistryMarks;

        std::cout << "Enter Mathematics marks of student " << name << ": ";
        std::cin >> mathMarks;

        physicsStudents[i] = Physics(name, physicsMarks);
        chemistryStudents[i] = Chemistry(name, chemistryMarks);
        mathStudents[i] = Mathematics(name, mathMarks);
    }

    // Calculate total marks and average marks for each subject
    int totalPhysicsMarks = 0, totalChemistryMarks = 0, totalMathMarks = 0;
    for (int i = 0; i < numStudents; ++i) {
        totalPhysicsMarks += physicsStudents[i].getMarks();
        totalChemistryMarks += chemistryStudents[i].getMarks();
        totalMathMarks += mathStudents[i].getMarks();
    }
    
    double avgPhysicsMarks = static_cast<double>(totalPhysicsMarks) / numStudents;
    double avgChemistryMarks = static_cast<double>(totalChemistryMarks) / numStudents;
    double avgMathMarks = static_cast<double>(totalMathMarks) / numStudents;

    // Output total and average marks for each subject
    std::cout << "\nTotal Marks and Average Marks for the class:\n";
    std::cout << "---------------------------------------------\n";
    std::cout << "Physics: Total Marks = " << totalPhysicsMarks << ", Average Marks = " << avgPhysicsMarks << "\n";
    std::cout << "Chemistry: Total Marks = " << totalChemistryMarks << ", Average Marks = " << avgChemistryMarks << "\n";
    std::cout << "Mathematics: Total Marks = " << totalMathMarks << ", Average Marks = " << avgMathMarks << "\n";

    // Clean up allocated memory
    delete[] physicsStudents;
    delete[] chemistryStudents;
    delete[] mathStudents;

    return 0;
}


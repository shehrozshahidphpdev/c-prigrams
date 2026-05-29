#include<iostream>
#include<string>
#include<vector>

class Marks {
public:
    static int count;
    int roll_number;
    std::string name;
    int marks;

    Marks(std::string n, int m) : name(n), marks(m) {
        roll_number = ++count;
    }
};

int Marks::count = 0;

class Physics : public Marks {
public:
    Physics(std::string n, int m) : Marks(n, m) {}
};

class Chemistry : public Marks {
public:
    Chemistry(std::string n, int m) : Marks(n, m) {}
};

class Mathematics : public Marks {
public:
    Mathematics(std::string n, int m) : Marks(n, m) {}
};

int main() {
    int num_students;
    std::cout << "Enter the number of students: ";
    std::cin >> num_students;

    std::vector<Physics> physics_students;
    std::vector<Chemistry> chemistry_students;
    std::vector<Mathematics> mathematics_students;

    for (int i = 0; i < num_students; i++) {
        std::string name;
        int marks;

        std::cout << "Enter the name of student " << i+1 << ": ";
        std::cin >> name;

        std::cout << "Enter the Physics marks of student " << i+1 << ": ";
        std::cin >> marks;
        physics_students.push_back(Physics(name, marks));

        std::cout << "Enter the Chemistry marks of student " << i+1 << ": ";
        std::cin >> marks;
        chemistry_students.push_back(Chemistry(name, marks));

        std::cout << "Enter the Mathematics marks of student " << i+1 << ": ";
        std::cin >> marks;
        mathematics_students.push_back(Mathematics(name, marks));
    }

    int total_marks = 0;
    for (int i = 0; i < num_students; i++) {
        total_marks += physics_students[i].marks;
        total_marks += chemistry_students[i].marks;
        total_marks += mathematics_students[i].marks;
    }

    std::cout << "Total marks of all students: " << total_marks << std::endl;
    std::cout << "Average marks of the class: " << total_marks / (num_students * 3.0) << std::endl;

    return 0;
}


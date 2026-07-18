#include <iostream>
#include <string>

// ---------- PA1401: Create a C++ structure ----------
struct Student
{
    std::string name;
    int age;
    double grade;
};

// ---------- PA1406: Pass a struct to a function as an argument ----------
void displayStudent(Student s) // struct passed by value into the function
{
    std::cout << "Name: " << s.name << ", Age: " << s.age << ", Grade: " << s.grade << std::endl;
}

int main()
{
    std::cout << "--- PA1401: Structure Created ---" << std::endl;
    std::cout << "Struct 'Student' defined with name, age, and grade." << std::endl;

    // ---------- PA1402: Create struct instances ----------
    Student student1; // an instance (object) of the Student struct
    Student student2;
    std::cout << "\n--- PA1402: Struct Instances Created ---" << std::endl;
    std::cout << "student1 and student2 instances created." << std::endl;

    // ---------- PA1403: Initialise a structure ----------
    Student student3 = {"Thato", 20, 85.5}; // initialised directly using an initializer list
    std::cout << "\n--- PA1403: Structure Initialised ---" << std::endl;
    std::cout << "student3 initialised with name, age, and grade." << std::endl;

    // ---------- PA1404: Access a structure ----------
    student1.name = "Sipho";
    student1.age = 22;
    student1.grade = 78.0;
    std::cout << "\n--- PA1404: Accessing Structure Members ---" << std::endl;
    std::cout << "student1.name = " << student1.name << std::endl;
    std::cout << "student1.age = " << student1.age << std::endl;
    std::cout << "student1.grade = " << student1.grade << std::endl;

    // ---------- PA1405: Create a pointer to a structure ----------
    Student* ptrStudent = &student1; // pointer holding the address of student1
    std::cout << "\n--- PA1405: Pointer to Structure ---" << std::endl;
    std::cout << "Accessing via pointer (ptrStudent->name): " << ptrStudent->name << std::endl;
    // -> is used instead of . when accessing members through a pointer

    // ---------- PA1406: Pass a struct to a function ----------
    std::cout << "\n--- PA1406: Struct Passed to Function ---" << std::endl;
    displayStudent(student3);

    // ---------- PA1407: Combine data items with struct ----------
    struct Course // a second struct, combined/nested with Student
    {
        std::string courseName;
        Student enrolledStudent; // a struct containing another struct
    };

    Course course1;
    course1.courseName = "Programming 101";
    course1.enrolledStudent = student3;

    std::cout << "\n--- PA1407: Combined Data Items ---" << std::endl;
    std::cout << "Course: " << course1.courseName << std::endl;
    std::cout << "Enrolled Student: " << course1.enrolledStudent.name
               << ", Grade: " << course1.enrolledStudent.grade << std::endl;

    return 0;
}
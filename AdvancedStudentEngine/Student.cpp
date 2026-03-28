#include "Student.h"

Student::Student(std::string n, int r, double g) : name(n), roll(r), gpa(g) {}

void Student::display() const {
    std::cout << "Roll: " << roll << " | Name: " << name << " | GPA: " << gpa << std::endl;
}

std::string Student::serialize() const {
    return name + "," + std::to_string(roll) + "," + std::to_string(gpa);
}
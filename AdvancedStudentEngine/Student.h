#ifndef STUDENT_H
#define STUDENT_H
#include <string>
#include <iostream>

// Class 1: BaseEntity (Abstraction)
class BaseEntity {
public:
    virtual ~BaseEntity() {}
    virtual void display() const = 0;
};

// Class 2: Student (Encapsulation)
class Student : public BaseEntity {
private:
    std::string name;
    int roll;
    double gpa;
public:
    Student(std::string n, int r, double g);
    void display() const override;
    int getRoll() const { return roll; }
    std::string serialize() const;
};

// Class 3: Node (Templates)
template <typename T>
class Node {
public:
    T data;
    Node* next;
    Node(T val) : data(val), next(nullptr) {}
};
#endif
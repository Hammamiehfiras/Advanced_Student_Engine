#ifndef CONTROLLER_H
#define CONTROLLER_H
#include "Student.h"

// Class 9: StudentList (Memory Management)
class StudentList {
    Node<Student*>* head;
public:
    StudentList() : head(nullptr) {}
    ~StudentList();
    void add(Student* s);
    void sort();
    Node<Student*>* getHead() { return head; }
};

// Class 10: Application (Main Logic)
class Application {
    StudentList list;
public:
    void run();
    void menu();
};
#endif
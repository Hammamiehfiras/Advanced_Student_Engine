#include "Controller.h"
#include "Engine.h"
#include "SystemUtils.h"

void StudentList::add(Student* s) {
    Node<Student*>* n = new Node<Student*>(s);
    n->next = head; head = n;
}

void StudentList::sort() {
    head = SortingEngine::mergeSort(head);
}

StudentList::~StudentList() {
    while (head) {
        Node<Student*>* t = head;
        head = head->next;
        delete t->data; delete t;
    }
}

void Application::run() {
    Logger::getInstance()->log("System Booting...");
    menu();
}

void Application::menu() {
    // Här läggs switch/case-meny från tidigare exempel
    std::cout << "System ready. (Add menu logic here)" << std::endl;
}
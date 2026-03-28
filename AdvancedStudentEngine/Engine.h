#ifndef ENGINE_H
#define ENGINE_H

// We only include what we need. 
// "Student.h" gives us access to the Student class and the Node structure.
#include "Student.h" 
#include <vector>

// CLASS 4: SortingEngine
// ALGORITHM: Recursive Merge Sort (Time Complexity: O(n log n))
// This is an advanced "Divide and Conquer" algorithm.
class SortingEngine {
public:
    // Main function to sort the Linked List
    static Node<Student*>* mergeSort(Node<Student*>* head);

    // Helper: Merges two sub-lists in ascending order
    static Node<Student*>* sortedMerge(Node<Student*>* a, Node<Student*>* b);

    // Helper: Splits the list into two halves using Fast/Slow pointers
    static void split(Node<Student*>* source, Node<Student*>** front, Node<Student*>** back);
};

// CLASS 5: SearchEngine
// ALGORITHM: Binary Search (Time Complexity: O(log n))
// This is a high-speed search that halves the search area every step.
class SearchEngine {
public:
    // Finds a student's index in a sorted vector
    static int findInVector(std::vector<Student*> v, int targetRoll);
};

#endif
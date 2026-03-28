#include "Engine.h"
#include <iostream>

// =================================================================
// CLASS: SearchEngine
// ALGORITHM: Binary Search (Time Complexity: O(log n))
// =================================================================
/* Logic: This is an advanced search. Instead of looking at every student,
   it jumps to the middle and cuts the list in half until it finds the ID.
*/
int SearchEngine::findInVector(std::vector<Student*> v, int targetRoll) {
    int left = 0;
    int right = static_cast<int>(v.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Find middle index

        if (v[mid]->getRoll() == targetRoll) {
            return mid; // Found the student!
        }

        if (v[mid]->getRoll() < targetRoll) {
            left = mid + 1; // Look in the right half
        }
        else {
            right = mid - 1; // Look in the left half
        }
    }
    return -1; // Student not found
}

// =================================================================
// CLASS: SortingEngine
// ALGORITHM: Recursive Merge Sort (Time Complexity: O(n log n))
// =================================================================
/* Logic: This "Divide and Conquer".
   databases. It splits the list into tiny pieces and zips them back
   together in the correct order.
*/

Node<Student*>* SortingEngine::mergeSort(Node<Student*>* head) {
    if (!head || !head->next) return head; // Base case

    Node<Student*>* front = nullptr;
    Node<Student*>* back = nullptr;

    split(head, &front, &back); // Split list in two

    // Recursively sort and merge
    return sortedMerge(mergeSort(front), mergeSort(back));
}

Node<Student*>* SortingEngine::sortedMerge(Node<Student*>* a, Node<Student*>* b) {
    if (!a) return b;
    if (!b) return a;

    Node<Student*>* result = nullptr;
    if (a->data->getRoll() <= b->data->getRoll()) {
        result = a;
        result->next = sortedMerge(a->next, b);
    }
    else {
        result = b;
        result->next = sortedMerge(a, b->next);
    }
    return result;
}

void SortingEngine::split(Node<Student*>* source, Node<Student*>** front, Node<Student*>** back) {
    Node<Student*>* fast = source->next;
    Node<Student*>* slow = source;

    while (fast != nullptr) {
        fast = fast->next;
        if (fast != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }
    }
    *front = source;
    *back = slow->next;
    slow->next = nullptr;
}
// Oshan Bhagat
// LinkedList.h helper file for LinkedList.cpp with function declarations and struct definition

#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <iostream>
using namespace std;

template <typename T>
struct ListNode {
    T data;
    ListNode<T>* next;
};

template <typename T>
class LinkedList {
    private:
    ListNode<T>* head;
    ListNode<T>* tail;
    int size;
    
    public:
    LinkedList();
    ~LinkedList();
    void addItem(T item);
    void remove(T item);
    bool find(T item);
    int getSize();

    friend ostream& operator<<(ostream& out, const LinkedList<T>& list) {

        ListNode<T>* current = list.head;

        while(current != nullptr){
            out << current->data << " ";
            current = current->next;
        }

        return out;
    };   
};
#endif // LINKEDLIST_H
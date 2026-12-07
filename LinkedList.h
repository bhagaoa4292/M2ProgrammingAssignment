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
    void additem(T item);
    void removeitem(T item);
    bool searchitem(T item);
    int getsize();
    void printlist();
};
#endif // LINKEDLIST_H
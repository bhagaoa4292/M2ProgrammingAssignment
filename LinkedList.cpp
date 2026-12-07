//Oshan Bhagat
//LinkedList.cpp
// This file contains the implementation of the LinkedList class and its member functions.

#include "LinkedList.h"
#include <iostream>
using namespace std;

//constructor
template <typename T>
LinkedList<T>::LinkedList() {
    head = nullptr;
    tail = nullptr;
    size = 0;
}

//destructor
template <typename T>
LinkedList<T>::~LinkedList() {
    ListNode<T>* current = head;
    while (current != nullptr) {
        ListNode<T>* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}

//addItem function
template <typename T>
void LinkedList<T>::addItem(T item) {
    ListNode<T>* newNode = new ListNode<T>;
    newNode->data = item;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
    size++;
}

//remove function
template <typename T>
void LinkedList<T>::remove(T item) {
    if (head == nullptr) {
        return; // List is empty
    }

    if (head->data == item) {
        ListNode<T>* temp = head;
        head = head->next;
        delete temp;
        size--;
        if (head == nullptr) {
            tail = nullptr; // List is now empty
        }
        return;
    }

    ListNode<T>* current = head;
    while (current->next != nullptr && current->next->data != item) {
        current = current->next;
    }

    if (current->next != nullptr) {
        ListNode<T>* temp = current->next;
        current->next = current->next->next;
        if (temp == tail) {
            tail = current; // Update tail if we removed the last node
        }
        delete temp;
        size--;
    }
}

//search function
template <typename T>
bool LinkedList<T>::find(T item) {
    ListNode<T>* current = head;
    while (current != nullptr) {
        if (current->data == item) {
            return true; // Item found
        }
        current = current->next;
    }
    return false; // Item not found
}

//getSize function
template <typename T>
int LinkedList<T>::getSize() {
    return size;
}

template LinkedList<int>::LinkedList();
template LinkedList<int>::~LinkedList();

template void LinkedList<int>::addItem(int item);
template void LinkedList<int>::remove(int item);
template bool LinkedList<int>::find(int item);
template int LinkedList<int>::getSize();
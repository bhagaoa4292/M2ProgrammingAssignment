//Oshan Bhagat
//This file contains the main function to test the LinkedList class.
//main.cpp

#include "LinkedList.h"
#include <iostream>
using namespace std;

int main(){
    //create LinkedList object and test initial size

    LinkedList<int> list;

    cout << "Initial size of the list: " << list.getSize() << endl;

    cout << "Add items 1-10 to the list." << endl;
    for(int i = 1; i <= 10; i++){
        list.addItem(i);
    }

    cout << "List: " << list << endl;
    cout << "Size of the list after adding items: " << list.getSize() << endl;

    //Search for an item in the list

    cout << endl;
    cout << "Searching for item 5 in the list." << endl;
    if(list.find(5)){   
        cout << "Item 5 found in the list." << endl;
    } else {
        cout << "Item 5 not found in the list." << endl;
    }

    cout << endl;
    cout << "Searching for item 15 in the list." << endl;
    if(list.find(15)){
        cout << "Item 15 found in the list." << endl;
    } else {
        cout << "Item 15 not found in the list." << endl;
    }

    //remove the first item from the list

    cout << endl;
    cout << "Removing item 1 from the list." << endl;
    list.remove(1);

    cout << "List after removing item 1: " << list << endl;
    cout << "Size of the list after removing item 1: " << list.getSize () << endl;

    //remove item from the middle and end

    cout << endl;
    cout << "Removing item 5 and 10 from the list." << endl;
    list.remove(5);
    list.remove(10);

    cout << "List after removing items 5 and 10: " << list << endl;
    cout << "Size of the list after removing items 5 and 10: " << list.getSize () << endl;

    //remove item from the list that isnt on it 

    cout << endl;
    cout << "Removing item 15 from the list." << endl;
    list.remove(15);

    //remove all items from the list

    cout << endl;
    cout << "Removing all items from the list." << endl;
    for(int i = 2; i <= 9; i++){
        list.remove(i);
    }

    cout << "List after removing all items: " << list << endl;
    cout << "Size of the list after removing all items: " << list.getSize () << endl;

    return 0;
}
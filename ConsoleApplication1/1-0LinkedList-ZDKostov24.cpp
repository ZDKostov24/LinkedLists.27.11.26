// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct NODE{
    int data;
    NODE* next;
};

void addElement(NODE*& head, int number) {
    NODE* start = new NODE;
    start->data = number;
    start->next = head;
    head = start;
}

void printList(NODE* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}


int main()
{
    NODE* head = NULL;
    int size;
    int num;
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        cin >> num;
        addElement(head, num);
    }

    printList(head);

    
}

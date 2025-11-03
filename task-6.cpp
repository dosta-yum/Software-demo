#include <iostream>
using namespace std;

struct node {
    int data;
    node *next;
};

struct LinkedList {
    node *fptr;

    LinkedList() {
        fptr = NULL;
    }

    void insert(int value) {
        node* nptr = new node(); 
        nptr->data = value;
        nptr->next = NULL;

        if (!fptr) {
            fptr = nptr;
        } else {
            node *curptr = fptr;
            while (curptr->next != NULL) {
                curptr = curptr->next;
            }
            curptr->next = nptr;
        }

        cout << "Inserted value: " << value << endl;
    }

    void selectionSort() {
        if (!fptr) return; 

        node *curptr = fptr;

        while (curptr != NULL) {
            node *minptr = curptr;
            node *tptr = curptr->next;
            while (tptr != NULL) {
                if (tptr->data < minptr->data) {
                    minptr = tptr;
                }
                tptr = tptr->next;
            }

            if (minptr != curptr) {
                int temp = curptr->data;
                curptr->data = minptr->data;
                minptr->data = temp;
            }

            curptr = curptr->next;
        }
    }

    void traverse() {
        node *tptr = fptr;
        while (tptr != NULL) {
            cout << tptr->data << "->";
            tptr = tptr->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;
    list.insert(55);
    list.insert(99);
    list.insert(22);
    list.insert(88);

    cout << "Initial List: ";
    list.traverse();
    list.selectionSort();
    cout << "Sorted List: ";
    list.traverse();

    return 0;
}
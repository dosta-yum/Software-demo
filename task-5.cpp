#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev; 
};

struct DoublyLinkedList {
    Node* head;

    DoublyLinkedList()
    {
        head = NULL;
    }

    void insert(int value)
    {
        Node *nptr = new Node();
        nptr->data = value;
        nptr->next = NULL;
        nptr->prev = NULL;

        if (!head) { 
            head = nptr;
        } else {
            Node* curptr = head;
            while (curptr->next)
            { 
                curptr = curptr->next;
            }
            curptr->next = nptr;
            nptr->prev = curptr;
        }
        cout << "Inserted Value: " << value << endl;
    }

    void traverse()
    {
        Node *tptr = head;
        while (tptr) {
            cout << tptr->data << " <-> ";
            tptr = tptr->next;
        }
        cout << "NULL" << endl;
    }


    void deleteNode(int item) {
        Node *curptr = head;

        while (curptr && curptr->data != item) {
            curptr = curptr->next;
        }

        if (!curptr) {
            cout << "Item not found in the list." << endl;
            return;
        }

        if (curptr->prev) {
            curptr->prev->next = curptr->next;
        } else {
            head = curptr->next; 
        }

        if (curptr->next) {
            curptr->next->prev = curptr->prev;
        }

        delete curptr;
        cout << "Deleted " << item << " from the list." << endl;
    }

    void searchNode(int item) {
        Node *curptr = head;

        while (curptr && curptr->data != item) {
            curptr = curptr->next;
        }

        if (curptr) {
            cout << item << " is found in the linked list." << endl;
        } else {
            cout << item << " is not found in the linked list." << endl;
        }
    }
};

int main() {
    DoublyLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);
    list.insert(40);

    cout << "Initial List: ";
    list.traverse();

    int deleteItem = 30;
    list.deleteNode(deleteItem);

    cout << "After Deletion: ";
    list.traverse();

    int searchItem = 30;
    list.searchNode(searchItem);

    return 0;
}

#include<iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
struct Linkedlist{
     node *first;

     Linkedlist(){
        first = NULL;
     }

     void insert(int value) {
        node* nptr = new node(); 
        nptr->data = value;
        nptr->next = NULL;

        if (!first) { 
            first = nptr;
        } else {
            node *curptr = first;
            while (curptr->next) { 
                curptr = curptr->next;
            }
            curptr->next = nptr;
        }
        cout << "Inserted " << value << " into the list." << endl;
    }
     
     
     
     
     void traverse(){
        node *tptr = first;
        while(tptr != NULL){
            cout<< tptr->data << "->";
            tptr = tptr-> next;
        }
        cout<< "NULL" << endl;
     }

     void deleteNode(int item){
        node *tptr = first;
        node *pptr = NULL;

        while(tptr != nullptr && tptr->data != item){
            pptr = tptr;
            tptr = tptr->next;
        }

        if(tptr != nullptr){
            if(pptr == nullptr){
                first = tptr->next;
            }
            else{
                pptr->next = tptr->next;
            }
            delete tptr;
             cout << "Deleted " << item << " from the list." << endl;
        }

        else{
            cout<<"Item not Found"<< endl;
        }
     }

     void searchNode(int item){
        node *tptr = first;

        while(tptr != nullptr && tptr-> data != item){
            tptr = tptr->next;
        }

        if(tptr != nullptr && tptr->data == item){
            cout<< item << " is found in the linked list." << endl; 
        }
         
        else {
            cout << item << " is not found in the linked list." << endl;
        }
     }
};

int main(){
    Linkedlist list;
    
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

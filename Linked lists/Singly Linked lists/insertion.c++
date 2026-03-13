#include <stdio.h>
#include <iostream>
#include <conio.h>
using namespace std;

template <class T>
struct  node 
{
   T data;
   node<T> * link_pointer;
};

template <class T> 
class List {
    private: 
    node<T> * head;
    node<T> * create_node(T item) {
        node<T> * new_node = new node<T>;
        new_node->data = item;
        new_node->link_pointer = nullptr;
        return new_node; 
    }
    public: 
    List() : head(nullptr) {}
    void insert_front() {
        T item;
        cout << "Enter data into node: ";
        cin >> item;
        node<T> * temp = create_node(item);
        if (head == nullptr) {
            head = temp;
        } else {
            temp->link_pointer = head;
            head = temp;
        }
    }
    void display () {
        node<T> * current = head;
        while (current != nullptr) {
            cout << current->data << "->";
            current = current->link_pointer;
        }
        cout << "Null" << endl;
    }
};


int main () {
    List<int> my_list;
    my_list.insert_front();
    my_list.insert_front();
    my_list.display();
    return 0;
}
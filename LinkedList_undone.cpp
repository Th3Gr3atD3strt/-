#include <iostream>

class Node{
    public:
    int value;
    Node* next_node_pointer;
    
    void print_value(){
        std::cout << value;
    }
    
    Node(int val){
        value = val;
    }

};

class LinkedList{
    public:
    Node* list_head;
    LinkedList(){
        list_head = nullptr;
    }
    
    void push(int value){
        Node* new_node = new Node(value);
        new_node->next_node_pointer = this->list_head;
        this->list_head = new_node;
    }
    
    void remove_odds() {
        while ((list_head != nullptr) && (list_head->value % 2 != 0)) {
            Node* temp = list_head;
            list_head = list_head->next_node_pointer;
            delete temp; 
        }

        Node* current = list_head;
        while (current->next_node_pointer != nullptr) {
            if (current->next_node_pointer->value % 2 != 0) {
                Node* temp = current->next_node_pointer;
                current->next_node_pointer = temp->next_node_pointer;    
                delete temp;                    
            } else {
                current = current->next_node_pointer;        
            }
        }
    }
};




int main()
{
    return 0;
}

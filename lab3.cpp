#include <iostream>
using namespace std;

class Node{
public:
    int value;
    Node* next;
};

class List{
private:
    Node* head;
public:
    List() : head(nullptr) {}
    ~List(){
        Node* current = head;
        while (current){=
            Node* temp = current;
            current = current->next;
            delete temp;
        }
    }
    void insertAtHead(int new_value){
        Node* newNode = new Node();
        newNode->value = new_value;
        newNode->next = head;
        head = newNode;
    }
    void insertAtLocation(int location, int new_value){
        if (location <= 0){
            insertAtHead(new_value);
            return;
        }
        Node* temp = head;
        for (int i = 0; i < location - 1 && temp != nullptr; ++i){
            temp = temp->next;
        }
        if (temp == nullptr){
            //insert at end
            Node* newNode = new Node();
            newNode->value = new_value;
            newNode->next = nullptr;
            if(head == nullptr)
                head = newNode;
            else{
                Node* last = head;
                while (last->next) last = last->next;
                last->next = newNode;
            }
        }
        else{
            Node* newNode = new Node();
            newNode->value = new_value;
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }
    void deleteNode(int del_value){
        if(head == nullptr)
            return;
        if(head->value == del_value){
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }
        Node* current = head;
        while(current->next && current->next->value != del_value){
            current = current->next;
        }
        if(current->next){
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
    }
    void displayList(){
        Node* current = head;
        while(current){
            cout << current->value << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
    int countList(){
        int cnt = 0;
        Node* current = head;
        while(current){
            cnt++;
            current = current->next;
        }
        return cnt;
    }
};

int main(){
    List list;
    int choice, value, location;
    do{
        cout << "\n--- Menu ---\n";
        cout << "1. Insert at Head\n";
        cout << "2. Insert at Location\n";
        cout << "3. Delete Node\n";
        cout << "4. Display List\n";
        cout << "5. Count Nodes\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch(choice){
            case 1:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtHead(value);
                break;
            case 2:
                cout << "Enter location (0-based): ";
                cin >> location;
                cout << "Enter value: ";
                cin >> value;
                list.insertAtLocation(location, value);
                break;
            case 3:
                cout << "Enter value to delete: ";
                cin >> value;
                list.deleteNode(value);
                break;
            case 4:
                list.displayList();
                break;
            case 5:
                cout << "Number of nodes: " << list.countList() << endl;
                break;
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    }while (choice != 6);
    return 0;
}
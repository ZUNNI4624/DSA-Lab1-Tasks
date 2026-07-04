#include <iostream>
#include <string>
using namespace std;

//Array Based Stack
class ArrayStack{
private:
    char* array;
    int capacity;
    int top;
public:
    ArrayStack(int cap = 100) : capacity(cap), top(-1){
        array = new char[capacity];
    }
    ~ArrayStack(){
        delete[] array;
    }
    void push(char c){
        if(top < capacity - 1)
            array[++top] = c;
    }
    char pop(){
        if(top >= 0)
            return array[top--];
        return '\0';
    }
    char peek(){
        if(top >= 0)
            return array[top];
        return '\0';
    }
    bool isEmpty(){
        return top == -1;
    }
    bool isFull(){
        return top == capacity - 1;
    }
    void clear(){
        top = -1;
    }
};

//Linked List Based Stack
class LinkedListStack{
private:
    struct Node{
        char data;
        Node* next;
    };
    Node* topNode;
public:
    LinkedListStack() : topNode(nullptr) {}
    ~LinkedListStack(){
        while (topNode){
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
    void push(char c){
        Node* newNode = new Node();
        newNode->data = c;
        newNode->next = topNode;
        topNode = newNode;
    }
    char pop(){
        if(topNode == nullptr)
            return '\0';
        char c = topNode->data;
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        return c;
    }
    char peek(){
        if (topNode)
            return topNode->data;
        return '\0';
    }
    bool isEmpty(){
        return topNode == nullptr;
    }
    bool isFull(){
        return false;
    }
    void clear(){
        while (topNode){
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }
};

//Function to check balanced brackets
template <typename StackType>
bool isBalanced(const string& expr, StackType& stack){
    for (char ch : expr){
        if (ch == '(' || ch == '[' || ch == '{'){
            stack.push(ch);
        }
        else if (ch == ')' || ch == ']' || ch == '}'){
            if (stack.isEmpty()) return false;
            char top = stack.pop();
            if ((ch == ')' && top != '(') ||
                (ch == ']' && top != '[') ||
                (ch == '}' && top != '{')){
                return false;
            }
        }
    }
    return stack.isEmpty();
}

//Main Program
int main(){
    string expr;
    cout << "Enter expression: ";
    getline(cin, expr);

    //Test with ArrayStack
    ArrayStack arrStack;
    bool resultArray = isBalanced(expr, arrStack);
    cout << "Using ArrayStack: " << (resultArray ? "Correct" : "Not correct") << endl;

    //Test with LinkedListStack
    LinkedListStack llStack;
    bool resultLL = isBalanced(expr, llStack);
    cout << "Using LinkedListStack: " << (resultLL ? "Correct" : "Not correct") << endl;

    return 0;
}
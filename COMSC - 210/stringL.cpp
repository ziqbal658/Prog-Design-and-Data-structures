#include <iostream>
#include <string>
using namespace std;

// Struct for node
struct Node 
{
    string* data;
    Node* next;
};

int main() 
{
    Node* start = nullptr;
    Node* last = nullptr;

    // allocate memory for node using pointer to get address
    string* node = new string;

    for (int i = 1; i <= 3; ++i) 
    {
        Node* newNode = new Node;
        newNode->next = nullptr;
        newNode->data = new string;  //create memory for string
        cout << "Enter string " << i << " [-1 to quit]: ";
        getline(cin, *(newNode->data)); //source used: https://stackoverflow.com/questions/30405907/linked-list-with-string

        if (*(newNode->data) == "-1") 
        {
            delete newNode->data;
            delete newNode;
            break;
        }
        if (start == nullptr) 
        {
            start = newNode;
            last = newNode;
        } else 
        {
            last->next = newNode;
            last = newNode;
        }
    }
    // output the string
    Node* current = start;
    int outputTheNode = 1;
    while (current != nullptr) 
    {
        cout << *(current->data) << " is stored in node " << outputTheNode << endl;
        current = current->next;
        ++outputTheNode;
    }
// deallocate memory
delete node;
return 0;
}


#include <iostream>
#include "myHeap.h"
using namespace std;

int main()
{

    int arrayNumber[12] = {3, 5, 99, 34, 16, 85, 15, 56, 99, 105, 43, 44};
    myHeap<int> heap2(arrayNumber, 12);

    myHeap<int> heap;
    heap.add(10);
    heap.add(5);
    heap.add(30);
    heap.add(20);
    heap.add(15);
    heap.add(100);
    heap.add(35);
    heap.add(40);
    heap.add(45);
    heap.add(50);
    heap.add(55);
    heap.add(80);

    cout << "Existing test MaxHeap: " << heap2.peekTop() << endl;
    cout << "Number of nodes for Existing Array" << heap2.getNumberOfNodes() << endl;
    while (!heap2.isEmpty())
    {
    int temp = heap2.peekTop();
    cout << temp << " ";
    heap2.remove(); 
    }
    cout << endl;

    cout << " " << endl;
    cout << "Random test MaxHeap: " << heap.peekTop() << endl;
    cout << "Number of nodes for Existing Array" << heap.getNumberOfNodes() << endl;

    while (!heap.isEmpty())
    {
    int temp = heap.peekTop();
    cout << temp << " ";
    heap.remove(); 
    }

return 0;
}
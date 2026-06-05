#include <iostream>
#include <cstdlib>
#include <ctime> 
#include <string>
using namespace std;

int main()
{
    srand(time(NULL)); // making array size
    const int tenArray = 9;
    int insideArray[tenArray];

    for (int i = 0; i < tenArray; ++i) // pick number from 1 to 100
    {
        insideArray[i] = rand() % 99;
    }

    int even = 0;
    int odd = 0;
    
    for (int i = 0; i < tenArray; ++i)
    {
        if (insideArray[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    // put array inside variable
    string outputArray = "";
    for (int i = 0; i < tenArray; ++i)
    {
        outputArray += to_string(insideArray[i]) + " ";
    }
    
    cout << "Inside Array: " << outputArray << endl;
    cout << "Even numbers: " << even << endl;
    cout << "Odd numbers: " << odd << endl;

    return 0;     
}

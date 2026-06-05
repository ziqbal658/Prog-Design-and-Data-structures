#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

void syracuse(int n, int countdown, int &highest)
{
    int currentTerm = n;

    for (int i=0; i<countdown; i++) 
    {
        cout << currentTerm << endl;
        if (currentTerm > highest)
        {
            highest = currentTerm;
        }
    
        if (currentTerm % 2 == 0) //n is even modulo finds remaindar
        {
            currentTerm = n / 2; 
        }

        else // n is odd 
        {
            currentTerm = ((3 * n) + 1) / 2;
        }
    }
}


int main()
{
int first_n;
int limit;
bool start_invalid = true;
bool limit_invalid = true; 

    while (start_invalid) //enter number to start sequence
    {
        cout << "Enter the starting number: ";
        cin >> first_n;
        
        if (first_n > 0)
        {
            start_invalid = false; 
        }
        else
        {
            cout << "Please enter a positive number." << endl;
        }
    }

    while (limit_invalid) //how many terms
    {
        cout << "Enter the term limit: ";
        cin >> limit;
        
        if (limit > 0)
        {
            limit_invalid = false;
        }
        else
        {
            cout << "Please enter a positive number." << endl;
        }
    }

    int highest = 0;
    int countdown = 0;
    
    cout << "Syracuse sequence:" << endl;
    syracuse(first_n, limit, highest);
    
    cout << "Highest number reached: " << highest << endl;
return 0;
}
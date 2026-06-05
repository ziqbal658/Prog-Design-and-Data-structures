// ADT = Abstract Data Type = collection of various data types
// class isn a function for a wider object?
#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int syracuse(int n, int countdown, int &highest)
{
    int another;
    
    if (n == 1)
    {
        cout << n << endl;
        if (n > highest)
            highest = n;
        return 1;
    }
    
    if (countdown <= 0)
    {
        cout << "Sequence Aborted because less than 0" << endl;
        return 0;
    }

    cout << n << endl; //print the current number before looping again
    
    if (n > highest)
        highest = n;
    
    if (n % 2 == 0) //n is even 
    {
        another = n / 2; 
    }
    else // n is odd 
    {
        another = ((3 * n) + 1) / 2;
    }
    
    return syracuse(another, countdown - 1, highest); //countdown - 1 reduces the term 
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
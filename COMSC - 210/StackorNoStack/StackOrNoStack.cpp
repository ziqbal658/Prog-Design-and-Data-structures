#include <iostream>
#include <stack>
#include <string>
#include <fstream>
#include <cctype>
using namespace std;

#define TakeFile "test.txt"

int main()
{
    string tmp;
    bool failed = false;
    char item;
    stack<string> myStack;  //creates stack for string pulled from c++ string library, they say myStack is most common variable to use, 

   ifstream file(TakeFile); //opens file
   if (file.fail())
       {
           cout << "Error! Failed to open file correctly, exiting program." << endl;
           return 1;
       }

    while(true)
    {
        getline(file, tmp);


        if (file.eof()) //exits if end at file
        {
            cout << "End of file has been reached" << endl;
            return 0;
        }

        int nl = atoi(tmp.c_str());

        while(nl--)
        {
            getline(file, tmp);
            char op = tmp[0];

            string word = tmp.substr(2);

           // cout << "Operation: " << op << " Word: " << word << endl;

            if (op == 'i')
            {
                myStack.push(word); //adds word to string
            }
            else if (op == 'r')
            {
                if (!myStack.empty()) 
                {
                    string expected = myStack.top();
                    myStack.pop();
                    if (word != expected) 
                    {
                        failed = true;
                    }
                }
                else
                {
                    failed = true;  // pop from empty stack
                }
            }
        }

        
        
        // if failed is true, output will check
        if (failed) 
        {
            cout << "Not Stack" << endl;
        } 
        else if (myStack.size() != 0)
        {
            cout << "Not Stack" << endl;
        }
        else
        {
            cout << "Stack" << endl;
        }
        while(myStack.size() !=0)
        {
            myStack.pop();
    
        }
        failed = false;  // Reset for next test case

    }

return 0; 
}


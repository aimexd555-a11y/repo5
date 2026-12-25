
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
 
int main()
{
    string grade[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
 
    srand(time(0));
 
    cout << "Press Enter 3 times to reveal your future.";
    for (int i = 0; i < 3; i++)
    {
        cin.get();
    }
 
    cout << "You will get " << grade[rand() % 9] << " in this 261102." << endl;
 
    return 0;
}
 

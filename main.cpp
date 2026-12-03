#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str="";
    int n = 0;           // input a number
    int maximum = 0; // maximum
    int minimum = 0; // minimum
    int greater = 0; // the number of numbers greater or equal to 0
    int smaller = 0; // the nubmer of negative numbers

    do
    {
        cin >> str;
        if (str!= "-9999")
        {
            n = stoi(str);
            if (n > maximum)
                maximum = n;
            if (n < minimum)
                minimum = n;
            if (n >= 0)
                greater++;
            else
                smaller++;
        }
    } while (str!="-9999");
    std::cout << maximum << "," << minimum << "," << greater << "," << smaller << endl;
    return 0;
}
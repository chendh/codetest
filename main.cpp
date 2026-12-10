#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, b;
    int m;
    while (cin >> a >> b ){
        int count = 0;
        m = sqrt(a)+1;
        for (int i=a; i<=b; i++){
            float M=pow(m,2.0);
            if (i<M && M<b){
                count++;
                m++;
            }
        }

        cout << count << endl;
    }

    return 0;
}
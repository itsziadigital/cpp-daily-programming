// 13. Count the set bits of an unsigned integer using bitwise operators. Then try the trick x & (x
// - 1), which clears the lowest set bit. Example: 13 has 3.
#include <iostream>
using namespace std;
int main()
{
    unsigned int x;
    cin >> x;
    int count = 0;
    while (x > 0)
    {
        x = x & (x - 1);
        count++;
    }
    cout << count;
}
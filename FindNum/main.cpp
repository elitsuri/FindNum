#include <iostream>
#include <vector>
using namespace std;

int findExtraNumber(const vector<int>& a, const vector<int>& b)
{
    int x = 0;
    for (int v : a)
        x ^= v;
    for (int v : b)
        x ^= v;
    return x; // זהו המספר הנוסף
}

int main()
{
    vector<int> A = { 1,2,3,4,5,6,7 };
    vector<int> B = { 1,2,3,4,5,6,7,42 }; // B מכיל מספר נוסף
    cout << "המספר הנוסף הוא: " << findExtraNumber(A, B) << "\n";
    return 0;
}

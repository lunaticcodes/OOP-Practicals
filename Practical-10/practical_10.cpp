#include <iostream>
using namespace std;
// Function Template
template <typename T>
T myMax(T x, T y)
{
return (x > y) ? x : y;
}
int main()
{
cout << "Higher Marks: "
<< myMax<int>(86, 92) << endl;
cout << "Higher Price: "
<< myMax<double>(478.50, 699.67) << endl;
cout << "Higher Sensor Reading: "
<< myMax<float>(32.5f, 28.8f) << endl;
return 0;
}
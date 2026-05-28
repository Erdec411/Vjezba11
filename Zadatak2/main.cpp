#include <iostream>

using namespace std;

int main()
{
    auto max3 = [](auto a, auto b, auto c)
    {
        return max(a, max(b, c));
    };

    cout << "INT MAX: "
         << max3(5, 11, 3)
         << endl;

    cout << "FLOAT MAX: "
         << max3(3.2f, 7.5f, 1.1f)
         << endl;

    cout << "DOUBLE MAX: "
         << max3(8.77, 4.55, 9.12)
         << endl;

    return 0;
}

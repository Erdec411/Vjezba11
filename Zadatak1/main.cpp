#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> brojevi;
    int x;

    cout << "Unesite brojeve (CTRL+Z za kraj):" << endl;

    while (cin >> x)
    {
        brojevi.push_back(x);
    }

    sort(brojevi.begin(), brojevi.end(),
        [](int a, int b)
        {
            if ((a % 2 != 0) && (b % 2 == 0))
                return true;

            if ((a % 2 == 0) && (b % 2 != 0))
                return false;

            return a < b;
        });

    cout << "Sortirani brojevi:" << endl;

    for (int broj : brojevi)
    {
        cout << broj << " ";
    }

    cout << endl;

    return 0;
}

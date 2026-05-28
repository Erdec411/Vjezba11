#include <iostream>
#include <cstdarg>

using namespace std;

double maxBroj(int count, ...)
{
    va_list args;

    va_start(args, count);

    double maksimum = va_arg(args, double);

    for (int i = 1; i < count; i++)
    {
        double broj = va_arg(args, double);

        if (broj > maksimum)
        {
            maksimum = broj;
        }
    }

    va_end(args);

    return maksimum;
}

int main()
{
    cout << "Maksimum je: "
         << maxBroj(5, 2.0, 9.5, 3.1, 7.7, 5.4)
         << endl;

    return 0;
}

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

class MovingAverage : public vector<int>
{
private:
    int N;

public:
    MovingAverage(int n)
    {
        N = n;
    }

    void addNumber(int broj)
    {
        push_back(broj);
    }

    void ispisiProsjek()
    {
        auto prosjekLambda = [this]()
        {
            if (size() < N)
            {
                cout << "Nema dovoljno podataka." << endl;
                return;
            }

            int suma = 0;

            for (int i = size() - N; i < size(); i++)
            {
                suma += at(i);
            }

            double prosjek = (double)suma / N;

            cout << "Prosjek zadnjih "
                 << N
                 << " brojeva je: "
                 << prosjek
                 << endl;
        };

        prosjekLambda();
    }
};

int main()
{
    srand(time(0));

    MovingAverage m(3);

    for (int i = 0; i < 10; i++)
    {
        int randomBroj = rand() % 100;

        cout << "Dodajem broj: "
             << randomBroj
             << endl;

        m.addNumber(randomBroj);

        m.ispisiProsjek();

        this_thread::sleep_for(chrono::seconds(1));
    }

    return 0;
}

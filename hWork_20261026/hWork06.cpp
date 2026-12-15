#include <iostream>
#include <iomanip>
using namespace std;

double footToMeter(double foot);  
double meterToFoot(double meter);

int main()
{
    cout << left;
    cout << setw(8) << "Feet" << setw(8) << "Meters"<< "|" << setw(8) << "Meters"<< setw(8) << "Feet" << endl;

    for (double i = 1, j = 20; i <= 10 && j <= 65; i++, j += 5)
    {
        cout << fixed << setprecision(1) << setw(8) << i<< setprecision(3) << setw(8) << footToMeter(i);
        cout << "|" << setprecision(1) << setw(8) << j<< setprecision(3) << setw(8) << meterToFoot(j);
        cout << endl;
    }
    return 0;
}

double footToMeter(double foot)
{
    return 0.305 * foot;
}

double meterToFoot(double meter)
{
    return meter / 0.305;
}
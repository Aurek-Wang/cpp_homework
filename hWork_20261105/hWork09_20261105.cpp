#include <iostream>
#include <cmath>
using namespace std;

const int SIZE = 3;

bool isMarkovMatrix(const double m[][SIZE]);

int main()
{
    double a[3][3];
    int n;
    bool result;

    n=3;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
    }

    result = isMarkovMatrix(a);

    if(result == true)
    {
        cout<<"It is a Markov matrix."<<endl;
    }
    else
    {
        cout<<"It is not a Markov matrix."<<endl;
    }

    return 0;
}

bool isMarkovMatrix(const double m[][SIZE])
{
    int flag;
    int positive;
    double s;
    double diff;

    positive = 1;

    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            if(m[i][j] > 0)
            {
                flag = 0;
            }
            else
            {
                flag = 1;
            }

            if(flag == 1)
            {
                positive = 0;
            }
        }
    }

    if(positive == 0)
    {
        return false;
    }

    for(int j=0;j<SIZE;j++)
    {
        s = 0;

        for(int i=0;i<SIZE;i++)
        {
            s = s + m[i][j];
        }

        diff = s - 1;

        if(abs(diff) > 1e-6)
        {
            return false;
        }
    }

    return true;
}

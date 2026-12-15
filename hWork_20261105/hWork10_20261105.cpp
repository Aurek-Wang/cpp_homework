#include <iostream>
using namespace std;

const int SIZE = 3;

void sortColumns(const double m[][SIZE], double result[][SIZE]);

int main()
{
    double a[SIZE][SIZE];
    double b[SIZE][SIZE];
    int i,j;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cin>>a[i][j];
        }
    }

    sortColumns(a,b);

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<b[i][j]<<"  ";
        }
        cout<<endl;
    }

    return 0;
}

void sortColumns(const double m[][SIZE], double result[][SIZE])
{
    int i,j,k;
    double t;

    for(j=0;j<SIZE;j++)
    {
        for(i=0;i<SIZE;i++)
            result[i][j]=m[i][j];
    }

    for(j=0;j<SIZE;j++)
    {
        for(i=0;i<SIZE-1;i++)
        {
            for(k=0;k<SIZE-1-i;k++)
            {
                if(result[k][j]>result[k+1][j])
                {
                    t=result[k][j];
                    result[k][j]=result[k+1][j];
                    result[k+1][j]=t;
                }
            }
        }
    }
}

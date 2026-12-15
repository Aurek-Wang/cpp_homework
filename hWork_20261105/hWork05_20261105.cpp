#include <iostream>
#include <iomanip>
using namespace std;

const int N = 3;

void multiplyMatrix(const double a[][N], const double b[][N], double c[][N]);

int main()
{
     double a[N][N],b[N][N],c[N][N];
     int i,j;

     for(i=0;i<N;i++)
     {
          for(j=0;j<N;j++)
              cin>>a[i][j];
     }
     for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            cin>>b[i][j];
        }
     }

     multiplyMatrix(a,b,c);

     for(i=0;i<N;i++)
     {
        for(j=0;j<N;j++)
        {
            cout<<left<<setw(8)<<c[i][j];
        }
             cout<<endl;
     }
     return 0;
}

void multiplyMatrix(const double a[][N], const double b[][N], double c[][N])
{
    int i,j;
    double x;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            x = a[i][0]*b[0][j] + a[i][1]*b[1][j] + a[i][2]*b[2][j];
            c[i][j] = x;
        }
    }
}

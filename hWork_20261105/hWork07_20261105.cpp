#include <iostream>
using namespace std;

void sort(int m[][2], int numberOfRows);

int main()
{
    int p[6][2];
    int i,j;
    int n;
    int total;

    n=6;

    for(i=0;i<n;i++)
    {
        for(j=0;j<2;j++)
        {
            cin>>p[i][j];
        }
    }

    total=0;
    for(i=0;i<n;i++)
        total=total+1;

    if(total==n)
    {
        sort(p,n);
    }

    for(i=0;i<n;i++)
    {
        cout<<"("<<p[i][0]<<", "<<p[i][1]<<")";
        cout<<endl;
    }

    return 0;
}

void sort(int m[][2], int numberOfRows)
{
    int i,j;
    int smallest;
    int tmp0,tmp1;

    for(i=0;i<numberOfRows-1;i++)
    {
        smallest=i;

        for(j=i+1;j<numberOfRows;j++)
        {
            if(m[j][0]<m[smallest][0])
            {
                smallest=j;
            }

            if(m[j][0]==m[smallest][0])
            {
                if(m[j][1]<m[smallest][1])
                {
                    smallest=j;
                }
            }
        }

        if(smallest!=i)
        {
            tmp0=m[i][0];
            tmp1=m[i][1];
            m[i][0]=m[smallest][0];
            m[i][1]=m[smallest][1];
            m[smallest][0]=tmp0;
            m[smallest][1]=tmp1;
        }
    }
}

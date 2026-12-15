#include <iostream>
using namespace std;

const int ROW_SIZE = 6;
const int COLUMN_SIZE = 7;

bool isConsecutiveFour(int values[][COLUMN_SIZE]);

int main()
{
    int a[6][7];
    int i,j;

    for(i=0;i<6;i++)
    {
        for(j=0;j<7;j++)
            cin>>a[i][j];
    }

    if(isConsecutiveFour(a)==true)
        cout<<"true"<<endl;
    else
        cout<<"false"<<endl;

    return 0;
}

bool isConsecutiveFour(int values[][COLUMN_SIZE])
{
    int i,j;
    int n;
    int r,c;

    for(i=0;i<ROW_SIZE;i++)
    {
        for(j=0;j<COLUMN_SIZE;j++)
        {
            n=1;
            r=i;
            c=j+1;
            while(c<COLUMN_SIZE && values[r][c]==values[i][j])
            {
                n++;
                c++;
            }
            if(n>=4)
                return true;

            n=1;
            r=i+1;
            c=j;
            while(r<ROW_SIZE && values[r][c]==values[i][j])
            {
                n++;
                r++;
            }
            if(n>=4)
                return true;

            n=1;
            r=i+1;
            c=j+1;
            while(r<ROW_SIZE && c<COLUMN_SIZE && values[r][c]==values[i][j])
            {
                n++;
                r++;
                c++;
            }
            if(n>=4)
                return true;

            n=1;
            r=i+1;
            c=j-1;
            while(r<ROW_SIZE && c>=0 && values[r][c]==values[i][j])
            {
                n++;
                r++;
                c--;
            }
            if(n>=4)
                return true;
        }
    }

    return false;
}
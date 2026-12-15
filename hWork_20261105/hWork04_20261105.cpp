#include <iostream>
using namespace std;

int main()
{
    int a[8][7];
    int s[8];
    int num[8];
    int t;

    for(int i=0;i<8;i++)
    {
        for(int j=0;j<7;j++)
        {
            cin>>a[i][j];
        }
    }

      for(int i=0;i<8;i++)
     {
        int sum=0;
        for(int j=0;j<7;j++)
            sum = sum + a[i][j];
          s[i]=sum;
        num[i]=i;
     }

    for(int i=0;i<7;i++)
    {
         for(int j=0;j<7-i;j++)
        {
            if(s[j]<s[j+1])
            {
                t=s[j];
                s[j]=s[j+1];
                s[j+1]=t;
                t=num[j];
                num[j]=num[j+1];
                num[j+1]=t;
            }
            else if(s[j]==s[j+1])
            {
                if(num[j]<num[j+1])
                {
                    t=num[j];
                    num[j]=num[j+1];
                    num[j+1]=t;
                }
            }
        }
    }

    for(int i=0;i<8;i++)
    {
        cout<<"Employee "<<num[i]<<": "<<s[i]<<endl;
    }
    return 0;
}
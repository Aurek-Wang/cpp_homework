#include <iostream>
#include <string>
using namespace std;

struct friendInfo
{
    string name;
    string num;
    int age;
};

int main()
{
    int n;
    cin>>n;

    friendInfo f[10];
    int i,j;
    for(i=0;i<n;i++)
    {
        cin>>f[i].name>>f[i].num>>f[i].age;
    }

    friendInfo t;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(f[j].age<f[j+1].age)
            {
                t=f[j];
                f[j]=f[j+1];
                f[j+1]=t;
            }
            else if(f[j].age==f[j+1].age)
            {
                if(f[j].name>f[j+1].name)
                {
                    t=f[j];
                    f[j]=f[j+1];
                    f[j+1]=t;
                }
            }
        }
    }

    for(i=0;i<n;i++)
    {
        cout<<f[i].name<<", "<<f[i].num<<", "<<f[i].age<<endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    int grade[100] = {0};
    int sum = 0, average, n;
    for (int i = 0; i < 100; i++)
    {
       cin >> n;
       if (n < 0) 
       {
        average = sum / i;
        break;
       }
       grade[i] = n;
       sum += n;
    }

    int up = 0, equal = 0, down = 0;
    for (int i = 0; i < 100; i++)
    {
        if (grade[i] == 0)
            break;
        if (grade[i] > average)
            up++;
        else if (grade[i] == average)
            equal++;
        else if (grade[i] < average)
            down++;
    }

    cout << "平均分" << average << endl;
    cout << "高于平均分" << up << endl;
    cout << "等于平均分" << equal << endl;
    cout << "低于平均分" << down << endl;
    return 0;
}
/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:39:29
 * @link: https://yuzhang.wang/
 */

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int A = 1, B = 0, C = 0;
    int Sum = 0;
    float H = 0;
    int D[100] = {0};
    int E;
    cin >> E;

    for (int F = 0; F < E; F++)
    {
        cin >> D[F];
    }

    for (int G = 0; G < E; G++)
    {
        if (D[G] % 3 == 0)
        {
            if (D[G] >= A)
            {
                A = D[G];
            }
        }
        if (D[G] % 3 == 1)
        {
            B += 1;
        }
        if (D[G] % 3 == 2)
        {
            Sum += D[G];
            C += 1;
        }
    }

    if (A != 1)
    {
        cout << A << " ";
    }
    else
    {
        cout << "NONE" << " ";
    }

    if (B != 0)
    {
        cout << B << " ";
    }
    else
    {
        cout << "NONE" << " ";
    }

    if (C != 0)
    {
        H = (double)Sum;
        cout << setiosflags(ios::fixed) << setprecision(1) << (double)(H / C);
    }
    else
    {
        cout << "NONE" << " ";
    }

    return 0;
}
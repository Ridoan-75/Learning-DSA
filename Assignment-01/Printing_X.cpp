/*
Problem Statement

You will be given an positive odd integer N, you need to print the pattern for it. See sample input and output for understanding the pattern.

Input Format

Input will contain only N.
Constraints

1 <= N <= 20 and N is odd.
Output Format

Output the pattern.
Sample Input 0

5
Sample Output 0

\   /
 \ /
  X
 / \
/   \
Sample Input 1

7
Sample Output 1

\     /
 \   /
  \ /
   X
  / \
 /   \
/     \
Sample Input 2

3
Sample Output 2

\ /
 X
/ \
Sample Input 3

1
Sample Output 3

X
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int space = 0;
    int space2 = n - 3;
    int mid = n / 2;

    for (int i = 0; i <= mid; i++)
    {

        for (int j = 1; j <= space; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
            cout << "X";
        }
        else
        {
            cout << "\\";
        }

        for (int j = 0; j <= space2; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
        }
        else
        {
            cout << "/";
        }
        cout << endl;
        space++;
        space2 -= 2;
    }

    space = space - 2;
    space2 = 0;
    for (int i = mid + 1; i < n; i++)
    {

        for (int j = 1; j <= space; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
            cout << "X";
        }
        else
        {
            cout << "/";
        }

        for (int j = 0; j <= space2; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
        }
        else
        {
            cout << "\\";
        }
        cout << endl;
        space--;
        space2 += 2;
    }

    return 0;
}
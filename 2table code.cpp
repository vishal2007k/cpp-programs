#include <iostream>
using namespace std;

void table(int n, int i)
{
    if(i == n+1)
        return;

    cout << 2 * i << endl;

    table(n, i + 1);
}

int main()
{
    int n;
    cin>>n;
    table(1, n);

    return 0;
}
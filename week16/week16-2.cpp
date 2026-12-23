// week16-2.cpp SOIT108_ADVANCE_012
#include <iostream>
using namespace std;
int main()
{
    int K;
    cin >> K;

    int total = 0;
    int ans = 0;

    for (int i=1; i<=1000; i++) {
        total += i;

        if (total > K) {
            ans = i;
            break;
        }
    }

    cout << ans;
}

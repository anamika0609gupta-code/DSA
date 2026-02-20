#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int sh, sm, th, tm;
    char colon;

    cin >> sh >> colon >> sm;

    cin >> th >> colon >> tm;

    int current = sh * 60 + sm;
    int sleep = th * 60 + tm;

    int bed = current - sleep;

    if (bed < 0) bed += 24 * 60;

    int bh = bed / 60;
    int bm = bed % 60;

    cout << setw(2) << setfill('0') << bh << ":"
         << setw(2) << setfill('0') << bm << endl;

    return 0;
}
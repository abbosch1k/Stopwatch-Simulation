#include <iostream>
#include <ctime>
using namespace std;

int main() {
    cout << "Press Enter to start...";
    cin.get();
    time_t start = time(0);

    cout << "Press Enter to stop...";
    cin.get();
    time_t stop = time(0);

    cout << "Elapsed: " << stop - start << " seconds\n";
    return 0;
}
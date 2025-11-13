#include <iostream>
#include <vector>
#include "searchUtils.h"
using namespace std;

int main() {
    vector<int> data = {1,3,5,7,9,11,13,15,17,19};
    int cmp = 0;

    linearSearch(data, 11, cmp);
    cout << "Linear comparisons: " << cmp << endl;

    cmp = 0;
    binarySearch(data, 11, cmp);
    cout << "Binary comparisons: " << cmp << endl;

    return 0;
}

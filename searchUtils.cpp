#include "searchUtils.h"

int linearSearch(const vector<int>& arr, int key, int& cmp) {
    cmp = 0;
    for (int i = 0; i < arr.size(); i++) {
        cmp++;
        if (arr[i] == key) return i;
    }
    return -1;
}

int binarySearch(const vector<int>& arr, int key, int& cmp) {
    int left = 0, right = arr.size() - 1;
    cmp = 0;

    while (left <= right) {
        int mid = (left + right) / 2;
        cmp++;

        if (arr[mid] == key) return mid;
        if (arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

#include <iostream>
#include <algorithm>
#include <chrono>
#include <random>

using namespace std;
using namespace std::chrono;

int linearSearch(int a[], int n, int k, long long& comparisons) {
    comparisons = 0;
    for (int i = 0; i < n; ++i) {
        comparisons++;
        if (a[i] == k) {
            return i;
        }
    }
    return -1;
}

int binarySearch(int a[], int n, int k, long long& comparisons) {
    comparisons = 0;
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        comparisons++;
        if (a[mid] == k) {
            return mid;
        }

        comparisons++;
        if (a[mid] < k) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n, choice;
    cout << "Nhap so phan tu n (vi du 100000): ";
    cin >> n;

    int* a = new int[n];

    cout << "Chon cach tao mang (1: Nhap tay, 2: Sinh ngau nhien): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Nhap " << n << " phan tu: ";
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
    } else {
        mt19937 rng(42);
        uniform_int_distribution<int> dist(1, 1000000);
        for (int i = 0; i < n; ++i) {
            a[i] = dist(rng);
        }
        cout << "Da sinh ngau nhien " << n << " phan tu.\n";
    }

    sort(a, a + n);

    int k;
    cout << "Nhap gia tri k can tim: ";
    cin >> k;

    long long compLinear = 0, compBinary = 0;

    auto startLinear = high_resolution_clock::now();
    int posLinear = linearSearch(a, n, k, compLinear);
    auto endLinear = high_resolution_clock::now();
    auto timeLinear = duration_cast<nanoseconds>(endLinear - startLinear).count();

    auto startBinary = high_resolution_clock::now();
    int posBinary = binarySearch(a, n, k, compBinary);
    auto endBinary = high_resolution_clock::now();
    auto timeBinary = duration_cast<nanoseconds>(endBinary - startBinary).count();

    cout << "\n=== KET QUA ===\n";
    cout << "1. Linear Search:\n";
    cout << "   - Vi tri (sau khi sap xep): " << posLinear << "\n";
    cout << "   - So phep so sanh: " << compLinear << "\n";
    cout << "   - Thoi gian chay: " << timeLinear << " ns (" << timeLinear / 1000.0 << " us)\n\n";

    cout << "2. Binary Search:\n";
    cout << "   - Vi tri (sau khi sap xep): " << posBinary << "\n";
    cout << "   - So phep so sanh: " << compBinary << "\n";
    cout << "   - Thoi gian chay: " << timeBinary << " ns (" << timeBinary / 1000.0 << " us)\n";

    delete[] a;

    return 0;
}
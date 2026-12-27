/*
 * Name       : Syed Aoun Abbas Gillani
 * Reg No     : L1S26BSCS0081
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Pass variable addresses because the function expects pointers
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize top with the address of z
    int* top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: Dereference a and b to swap the actual values
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: Dereference a and b to compare their values, not addresses
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    // FIX 5: Pass a and b directly because they are already pointers
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: Dereference const pointers to sum their values without modifying them
    return *a + *b + *c;
}
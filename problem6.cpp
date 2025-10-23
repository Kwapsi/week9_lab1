#include <cmath>
#include <iostream>
#include <math.h>
using namespace std;

double ser(int n ) {
    if (n == 0) {
        return 0;
    }else {
        return 1.0/(n*n)+ser(n-1);
    }
}
int main() {
    cout << ser(10) << endl;
    return 0;
}
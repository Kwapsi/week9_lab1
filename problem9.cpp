#include <iostream>
using namespace std;

int multiply(int a, int b) {
    if ( a==0 || b==0 ) {
        return 0;
    }

    if (b>0) {
        return a+multiply(a,b-1);
    }else {
        return -a+multiply(a,b+1);
    }
}
int main() {
    int n1, n2;
    cout << "Enter two numbers: " << endl;
    cin >>n1 >>n2;
    cout << "Product is " << multiply(n1,n2) << endl;
}
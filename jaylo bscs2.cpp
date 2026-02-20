 #include <iostream>
using namespace std;


void swapValues(int* a, int* b) {
    *a = *a ^ *b;   
    *b = *a ^ *b;   
    *a = *a ^ *b;   
}

int main() {
    int x = 10, y = 20;

    cout << "Before swap: x = " << x << ", y = " << y << endl;

    swapValues(&x, &y);  

    cout << "After swap: x = " << x << ", y = " << y << endl;

    return 0;
}

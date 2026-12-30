#include <iostream>
using namespace std;

int main() {
    // ------------------------- ARRAY------------------------------
    int arr[5]; //array declaration {since the size is fixed so it is called static array}
    arr[0] = 10;//number in[ ] is the index number of the array
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;
    cout << arr << endl;// this will print the address of the first element(base address)
    cout << &arr[1] << endl; //it will give the address(memory location)

    for(int i = 0; i < 5; i++){
      cout << arr[i] << endl;  
    }

    return 0;
}

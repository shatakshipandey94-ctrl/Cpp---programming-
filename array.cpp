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

    // ___________________________________________Array traversal___________________________________________
    int size;
    cout << "Enter the size of the array: " << endl;
    cin >> size;

    int arr[size];

    for(int i = 0; i < size; i++){
      cout << "enter the " << i+1 << " elements of the array: " << endl;
      cin >> arr[i]; 
    }
   cout << "the element of array are: ";
    for(int i = 0; i < size; i++){
      cout << arr[i] << " ";
    }

    int array[] = {1, 2, 3, 4, 5};
    int siz = 0;
    cout << sizeof(array) << endl; // sizeof() operator gives The size in bytes occupied by a data type or object
    cout << (sizeof(array)/sizeof(array[0])) << endl; // it will give total number of element in an array 
    //maximum in an array 
    int size;
    cout << "enter size of array ";
    cin >> size;
   int arr[size];
   for(int i = 0; i < size; i++){
    cout << "enter element array" << i + 1 << endl;
    cin >> arr[i];
   }
   int max = arr[0], maxindex = 0; 
   for(int i = 0; i < size; i++){ //'i' is the index of the array
   if(arr[i] > max){
    cout <<"maximum velue : " << arr[i] << endl;
    cout << "maximum index is " << i << endl;
   }
   }

   //second largest element in an array
   int size;
   cin >> size;
   int arr[size];
   for(int i = 0; i < size; i++){
    cin >> arr[i];
   }
   int max = arr[0] > arr[1] ? arr[0] : arr[1]; //used ternary operation 
   int secmax = arr[0] < arr[1] ? arr[0] : arr[1];
   for(int i = 0; i < size; i++){
    if(arr[i] > max ){
      secmax = max;
      max = arr[i];
    }else if(arr[i] > secmax){
      secmax = arr[i];
    }
   }
    cout << "second maximum : " << secmax << endl; 

    //count even and odd element 
    int even = 0, odd = 0;
    for(int i = 0; i < size; i++){
      (arr[i] % 2 == 0)? even++ : odd++;
    }
    cout << "even element: " << even << " " << "odd element: " << odd << endl;

    //count positive, negative and zero elemrnt in an array
    int positive = 0, negative = 0, zero = 0;
    for(int i = 0; i < size; i++){
      if(arr[i]>0){
        positive++;
      }else if(arr[i]<0){
        negative++;
      }else{
        zero++;
      }
    }
    cout << "number of positive elements: " << positive << endl;
    cout << "number of negative elements: " << negative << endl;
    cout << "number of zero element: " << zero << endl; 

    //check whether an array is shorted (ascending array)
    int isShorted = 1; //assume array is shorted
    for(int i = 0; i < size - 1; i++){  //(-1) because arr[i+1] will go out of bound, which donot exist in the array
      if(arr[i+1]<arr[i]){
        isShorted = 0;
        break;
      }
    }
    cout << (isShorted ? "array is shorted" : "array is not shorted") << endl;

    //Reverse an array in place
    int i = 0, j = size-1; //'i' is the index of the first element & 'j' is  
    while(i < j){ // swap the 1st and last elements
      int temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
      i++;
      j--;
    }
    for(int i = 0; i < size; i++){
      cout << arr[i] << " ";

        //left rotate an array by one element 
    int arr[5] = {1, 6, 8, 6, 3};
    int temp = arr[0];
    for(int i = 0; i < 5; i++){// left shift the array by one element
      arr[i] = arr[i+1];
    }
    arr[4] = temp;//store 1st element in the last index (since last index has the same value i.e 3 it self)
    for(int i = 0;  i < 5; i++){
      cout << arr[i] << " ";
    }

    return 0;
}

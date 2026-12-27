#include <iostream>
using namespace std;

//*****************************function************************************* */

// step 1: function decelaration or prototype
void greet();
int sum(int, int); // only while declaring a function it is not necessary to give the parameter name
int fact(int);


int main() {
   // step 3: function call
   greet(); 

   int result = sum(-5, 30); // answer is given in functionName but not printed in main function so we will print it in main function
   cout << "sum: " << result << endl;

   cout << "factorial: " << fact(5) << endl;//argument ~ 5 [the value which you are passing to the function while calling]
    return 0;
  }

 // step 2: function implimentation, defination
 // SYTAX --- returnType functionName(parameter) [parameter ~ value you will accept from the user]
 void greet(){
  cout << "hellow world" << endl;
  }

  int sum(int a, int b){  //local scoping ~ a & b are known just inside the function
    if(a < 0 || b < 0){
      cout << "invalid input" << endl;
      return -1;
    }
    int s = a + b;
    return s;
  }

  int fact(int n){
    int fact = 1;
    for(int i = 1; i <= n; i++){
      fact = fact * i;
    }
    return fact;
  }

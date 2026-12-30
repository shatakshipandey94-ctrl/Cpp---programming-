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
/*                                     call by value function                                  */
// step 1: function decelaration or prototype
void change(int);

void swap(int, int);



int main() {
  int n = 5;
  cout << "before calling: "<< n << endl;
  change(n);// copy of n is passed to the function, original value remain same 
  cout << "after calling: "<< n << endl;

  int num1 = 10, num2 = 20;
  cout << "before swapping:\n num1 = " << num1 << ", num2 = " << num2 << endl;
  swap(num1, num2); // copy of num1 and num2 is passed 
  cout << "after calling:\n num1 = " << num1 << ", num2 = " << num2 << endl;
  return 0;
  }

 // step 2: function implimentation, defination
 // SYTAX --- returnType functionName(parameter) [parameter ~ value you will accept from the user]
 void change(int num){
  num = 100;
  cout << "inside function: " << num << endl;
 }

 void swap(int a, int b){
  int temp = a;
  a = b;
  b = temp;
  cout << "inside swap function:\n a = " << a << ", b = " << b << endl;
 }

//Print Greeting Message
class Solution {
public:
    string generateGreeting(string name) {
      string gre = "Hello, " + name + "!";
        return gre;
    }
};

int main() {
    string name;
    if (cin >> name) {
        Solution sol;
        cout << sol.generateGreeting(name) << endl;
    }

   //Power Function with Default Exponent
   class Solution {
public:
    long long calculatePower(int base, int exp = 2) {
        if(exp == 0){
            return 1; 
        }else{
            long long ans = 1;
            for(int i = 1; i <= exp; i++){
                ans *= base;
            }
            return ans;
        }
    }
};

int main() {
    int mode;
    if (cin >> mode) {
        Solution sol;
        if (mode == 1) {
            int base;
            cin >> base;
            cout << sol.calculatePower(base) << endl;
        } else {
            int base, exp;
            cin >> base >> exp;
            cout << sol.calculatePower(base, exp) << endl;
        }
    }

   //Check Even or Odd
    bool isEven(int n){
        
        if(n % 2 == 0){
            return true;
        }else{
            return false;
        }
    }

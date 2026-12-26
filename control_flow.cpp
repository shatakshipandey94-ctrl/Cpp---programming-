#include <iostream>  
using namespace std;

int main()
{
   int a = -4, b = 20;
   if(a>0 && b>10){
   cout << (a + b) << endl;
   }

   int age =12;
   if (age >= 18){
    cout << "you are eligible" << endl;
   }else{
    cout << " you are not eligible" << endl;
   }

 // if - else if ladder {sab main se ek he chalega}
   if (20 < 19) {
    cout << "1" << endl;    // else if statement is dependent.
      }else if(15 > 20) {  
        cout << "2" << endl;
      }else if ( 50 < 20 ) {
        cout << "3" << endl;
      }else {
        cout << "last" << endl;
      } 
    
 // if ladder {jo true hai sab chalega}
  if ( 20 < 12) {
    cout << "1" << endl;    // if statement is independent.
    } if ( 30 > 100) {  
        cout  << "2" << endl;
    } if ( 20 > 13) {
        cout << "3" << endl;
    } else {
        cout << "last" << endl;
    }  

 // nested if statement  [instid of using nested if we can use logical operator]
 int a = 100, b = 50, c = 30;
  if (a > b) {
    if (a > c){
        cout << "a is the greatest number" << endl;
    }
  } else if(b > a) {
    if (b > c){
        cout << "b is the greatest number" << endl;
    }
  } 

  // even odd number check
  int n = 9;
  if (n % 2 == 0) {
    cout << n << " is even number" << endl;
  } else {
    cout << n << " is a odd number" << endl;
  }

   // which weekdays 
   int day=14;
   if(day == 1) {
    cout << "Monday" << endl;
   } else if(day == 2) {
    cout << "Tuesday" << endl;
   } else if(day == 3) {
    cout << "Wednesday" << endl;
   } else if(day == 4) {
    cout << "Thursday" << endl;
   } else if(day == 5) {
    cout << "Friday" << endl;
   } else if(day == 6) {
    cout << "Saturday" << endl;
   } else if(day == 7) {
    cout << "Sunday" << endl;
   } else {
    cout << "Invalid input" << endl;
   }

   //positive negative number check
   int n;
     cin >> n;
     if (n > 0){
          cout << "Positive" << endl;
     } else if (n == 0) {
           cout << "Zero" << endl;
     } else {
          cout << "Negative" << endl;
     } 
     // leap year check
     int year;
     cout << "Enter year: ";
      cin >> year;
      if (year % 100 == 0) {
        if (year % 400 == 0) {
          cout << "Leap year" << endl;
        } else{
          cout << "Not a leap year" << endl;
        }
      }else {
        if (year % 4 == 0) {
          cout << "Leap year" << endl;
        } else {
          cout << "not a leap year" << endl;
        }
      }

   // vowel and consonant 
   char ch;
   cout << "Enter a character: ";
   cin >> ch;
   if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')  {
    cout << ch << " is a vowel" << endl;
   } else {
    cout << ch << " is a consonent" << endl;
   }

   // chaeck if a character is uppercase or lowercase
   char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (ch >= 'A' && ch <= 'Z') 
    cout << ch << " is a uppercase" << endl;
    else if (ch >= 'a' && ch <= 'z') {
      cout << ch << " is a lowercase" << endl;
    }else {
      cout << " invalid character" << endl;
    }

    // shop discount
    int price;
    int discount;
    cout << "Enter price: ";
    cin >> price;
    if (price <= 5000) 
      discount = 0;
     else if (price > 5000 && price <= 7000)
      discount = 5;
      else if ( price > 7000 && price <= 9000)
       discount = 10;
       else if (price > 9000)
       discount = 20;
       
       int discountamount= price * discount/100;
       int bill = price-discountamount;

    cout << "bill amount is: " << bill << endl; 

 // electricity bill   
  double bill;
  double unit;
  cout << "Enter unit: ";
  cin >> unit;

  if (unit > 400) {
    bill = bill + (unit-400)*13;
    unit = 400; 
  }
  if (unit > 200 && unit <= 400) {
    bill += (unit-200)*8;
    unit = 200;
  }
  if (unit > 100 && unit <= 200) {
    bill += (unit-100)*6;
    unit = 100;
  }
 
    bill += unit*4.2;

    cout << "Total bill is: " << bill << endl; 

 // ATM simulation (money withdrawl) 
  int n500=0, n200=0, n100=0, n50=0, n20=0, n10=0, n5=0, n2=0, n1=0;  
  int amount;
  cout << "Enter amount: ";
  cin >> amount;
  if (amount >= 500) {
    n500 = amount/500; // number of 500 notes
    amount = amount % 500; // amount left after giving 500 notes
  } 
  if (amount >= 200) {
    n200 = amount/200;
    amount = amount % 200; // amount left after giving 200 notes
  }
  if (amount >=  100) {
    n100 = amount/100;
    amount = amount % 100; 
  }
  if (amount >= 50) {
    n50 = amount/50;
    amount = amount % 50;
  }
  if (amount >= 20) {
    n20 = amount/20;
    amount = amount % 20;
  }
  if (amount >= 10) {
    n10 = amount/10;
    amount = amount % 10;
  }
  if (amount >= 5) {
    n5 = amount/5;
    amount = amount % 5;
  }
  if (amount >= 2) {
    n2 = amount/2;
    amount = amount % 2;
  }
  if (amount >= 1) {
    n1 = amount/1;
  }

  cout << "Number of 500 notes: " << n500 << endl;
  cout << "Number of 200 notes: " << n200 << endl;
  cout << "Number of 100 notes: " << n100 << endl;
  cout << "Number of 50 notes: " << n50 << endl;
  cout << "Number of 20 notes: " << n20 << endl;
  cout << "Number of 10 notes: " << n10 << endl;
  cout << "Number of 5 notes: " << n5 << endl;
  cout << "Number of 2 notes: " << n2 << endl;
  cout << "Number of 1 notes: " << n1 << endl; 

// *************  [# ternary operator ]  ***********
  int a = 10, b = 20; 
  int max = (a > b) ? a : b; //condition ? true : false
  cout << "max is: " << max << endl; 

  cout << ( (a % 2 == 0)? "even" : "odd") << endl; 

  //Switch case for vowel 
  char ch = 'u';
  switch (ch) {
    case 'a' : cout << "vowel" << endl; break;
    case 'e' : cout << "vowel" << endl; break;
    case 'i' : cout << "vowel" << endl; break;
    case 'o' : cout << "vowel" << endl; break;
    case 'u' : cout << "vowel" << endl; break; //if break is not applied then "fall through" happend i.e. next line is continued rerespective of the conditions.
    default : cout << "consonant" ;
  }

  // sum of 'n' natural number
    int n;
    int sum = 0;
    cin >> n;
    for (int i=1; i<=n; i++){
     sum += i; 
    }
    cout << sum << endl;

   //Sum of Even and Odd Numbers in a Range
   int start, end; 
     cin >> start >> end;
     int even_sum=0, odd_sum=0;
     for(int i = start; i <= end; i++ ) {
          if( i % 2 == 0) {
               even_sum += i;
          } else{
               odd_sum += i;
          }
     }
     cout << "Even Sum: "<< even_sum << endl;
     cout << "Odd Sum: " << odd_sum << endl;

   //Factorial of a number
     int n ;
     long long fact = 1;
     cin >> n;
     for(int i = 1; i <= n; i++){
          fact = fact * i;
     }
     cout << fact << endl;

   //Sum of All Factors of a Number
   int n, sum = 0;
     cin >> n;
     for(int i = 1; i <= n; i++){
          if( n % i == 0){
               sum = sum + i;
          }
     }
     cout << "Sum: " << sum << endl;

   //Check whether a number is prime
   int n, count = 0 ;
     cin >> n;
     for (int i = 1; i <= n; i++){
          if(n % i == 0){
               count++;
          }
     }
 cout << ((count == 2)? "Prime" : "Not Prime") << endl;

   //Fibonacci Series
    int n, first = 0, second = 1;
    cin >> n;
    for(int i = 1; i <= n; i++){
     cout << first << " " ;
     int next = first + second;
     //next
     first = second;
     second = next;
    } 

   //Count total digits in a number
     int c = 0 ;
     int n;
     cin >> n;
     if(n == 0){
          c = 1;
     } else{
     while(n > 0){
          c++;
     n = n / 10;
     }
     }
     cout << c << endl;

   //Reverse a number
   int rev = 0;
      int n;
      cin >> n;
      while (n > 0){
          int lastdigit = n % 10;
          rev = (rev * 10) + lastdigit;
          n = n/10; // to remove last digit.
      }
      cout << rev << endl;

   //Palindrome number check
   int n;
      cin >> n;
     int copy = n;
     int rev = 0;
     while (n > 0){
          int lastdigit = n % 10;
          rev = (rev * 10) + lastdigit;
          n = n / 10;
     }
     cout << ((copy == rev)? "Palindrome" : "Not Palindrome") << endl;

   //Check if a Number is Automorphic or Not
   int n;
    cin >> n;
    int sq = n*n;
    int automorphic = 1;
    while(n > 0){
     if(n % 10 != sq % 10){
          automorphic = 0;
          break;
     }
     n = n/10;
     sq = sq/10;
    }
    cout << ((automorphic == 1)? "Automorphic" : "Not Automorphic") << endl;

   //Strong number check
    int n;
     cin >> n;

     if(n <= 0){
          cout << "Not a Strong Number" << endl;
          return 0;
     }
     int copy = n;
     int sum = 0;
     while (n > 0){
          int lastdigit = n % 10;
          int fact = 1;
          for(int i = 1; i <= lastdigit; i++){
              fact = fact * i;
          }
          sum = sum + fact;
          n = n/10;       
     }

    cout << ((sum == copy)? "Strong Number" : "Not a Strong Number") << endl;

   //Armstrong number check
   int n, sum = 0;
 cin >> n;
 int copy = n;
    int count = 0;
    while(n>0){
        count++;
        n/=10;
    }
    n = copy;
    while(n > 0){
       int lastD = n%10;
       //digit rase to the power c
       int pow = 1;
       for(int i=1; i<=count; i++){
        pow *= lastD;
    }
    sum += pow;
     n = n/10;
    }
    n = copy;
 cout << ((sum == copy)? "Armstrong Number" : "Not an Armstrong Number") << endl;


   //*************************************************** PATTERN PROGRAMMING {NESTED LOOP} *****************************************************

   // outer loop - row 
for(int i = 0; i <= 10; i++){
// inner loop - column 
  for(int j = 0; j <= 2*5; j++){
    cout << "* "  ;
  }
  cout << endl;
}
// check the required number of rows and columns i & j
// right triangle pattern in numbers
for(int i = 1; i <= 5; i++){
  for(int j = 1; j <= i; j++){
    cout << j << " ";
  }
  cout << endl;
}

   // right angle pattern in letters
for(int i = 1; i <= 5; i++){
  for(int j = 1; j <= i; j++){
    cout << char(64 + j) << " "; // using ASCII values to print letters i.e A=65, B=66, C=67, D=68, E=69
  }
  cout << endl;
}

// inverted right triangle pattern in numbers
for(int i = 5; i >= 1; i--){
  for(int j = 1; j <= i; j++){
    cout << j << " ";
  }
  cout << endl;
}

// mirror right triangle pattern 
int n = 10;

for(int i = 1; i <= n; i++){  
  for(int j = 1; j <= (n-i); j++){  //space pattern
    cout << "0 "; //double space for right angle triaangle pattern 
  }
for(int j = 1; j <= i; j++){
    cout << "* ";
}  
 cout << endl;
}

// triangle pattern 
 for(int i = 1; i <= n; i++){
  for(int j = 1; j <= (n-i); j++){
    cout << " ";  
  }
  for(int j = 1; j <= i; j++){
    cout << "* "; 
  }
  cout << endl;
 } 

 // V - shaped star pattern
 int n = 6;
 for(int i = 1; i <= n; i++){
  for(int j = 1; j <= 2*n; j++){
    if(i == j || i + j == 2*n){
      cout << "*";
    }else{
      cout << " ";
    }
  }
  cout << endl;
 }

 // X - shaped star pattern
 for(int i = 1; i <= n; i++){ //no. of row = n
  for(int j = 1; j <= n; j++){ //no. of column = n, run it n times
    if(i == j || i + j == n + 1){
      cout << "*";
    }else{
      cout << " ";
    }
  }
  cout << endl;
 }

 // right pascal tiangle pattern
 int n = 6;
 //upper half
 for(int i = 1; i <= n; i++){
  for(int j = 1; j <= i; j++){
    cout << "* ";
  }
  cout << endl;
   }
 //lower half 
 for(int i = n-1; i >= 1; i--){
  for(int j = 1; j <= i; j++){
    cout << "* ";
  }
  cout << endl;
   }

   //triangle pattern  0, 1
   for(int i = 1; i <= n; i++){
    for(int j = 1; j <= i; j++){
      if((i+j) % 2 == 0){
        cout << "1 ";
      }else{
        cout << "0 ";
      }
    }
    cout << endl;
   }

   // dimond pattern
   for(int i = 1; i <= n; i++){  //triangle pattern
    for(int j = 1; j <= n-i; j++){
      cout << " ";
    }
    for(int j = 1; j <= i; j++){
      cout << "* ";
    }
    cout << endl;
   }
   
   for(int i = n-1; i >= 1; i--){  //inverted triangle pattern
    for(int j = 1; j <= n-i; j++){
      cout << " ";
    }
    for(int j = 1; j <= i; j++){
      cout << "* ";
    }
    cout << endl;
   } 

   // hollow square pattern
   int n = 5;
   for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      if(i == 1 || j == 1 || i == n || j == n){
        cout << "* ";
      }else{
        cout << "  "; //double space for hollow square pattern
      }
    }
    cout << endl;
   }

   // table for any number
   int n;
     cout << "enter the number for table: ";
     cin >> n;
     for(int i = 1; i <= 10; i++){
          cout << n << " x " << i << " = " << n*i << endl;
     }

   // Hollow Right-Angle Triangle
   int n;
     cin >> n;
     for (int i = 1; i <= n; i++){
          for(int j = 1; j <= n; j++){
               if(j==1|| i==n || i==j){
                    cout << "* ";
               }else{
                    cout << "  ";
               } 
          }
          cout << endl;
     }

   //Plus Star Pattern
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++){
     for(int  j = 1; j <= n; j++){
          if(i== (n/2)+1 || j == (n/2)+1 ){
               cout << "* ";
          }else{
               cout << "  ";
          }
     }
     cout << endl;
    }

    // Floyd's triangle pattern
 int n;
 int no = 1;
   cin >> n;
    for(int i = 1; i <= n; i++){
       for(int j = 1; j <= i; j++){
          cout << no++ << " ";   
        }
    cout << endl;
   
    return 0; 
}
   

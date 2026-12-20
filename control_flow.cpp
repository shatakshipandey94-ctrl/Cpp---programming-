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
 
    return 0; 
}
   

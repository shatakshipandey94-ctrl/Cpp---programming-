#include <iostream>
using namespace std;

int main() {
// { CALCULATOR }
  int choice;
  int a, b;
  cout << "--------WELCOME TO MY CALCULATOR--------\n" << endl;
  do{
    cout << "Press\n 1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division\n 5. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if(choice <= 4 && choice >= 1){
      cout << "Enter two number" << endl;
      cin >> a >> b;
    }

    switch(choice){
      case 1: cout << "addition: " << a + b << endl;
      break;
      case 2: cout << "substration: " << a - b << endl;
      break;
      case 3: cout << "multiplication: " << a * b << endl;
      break;
      case 4:
      if (b != 0){
        cout << "division: " << a / b << endl;
      }else{
        cout << "invalid input, cannot divide by zero" << endl;
      } 
      break;
      case 5: break;
      default: cout << "invalid input please try again" << endl;
    }

    // Guess the Number game (do-while)
    int secret, guesses;
    
    // 1. Read the secret number first
    cin >> secret;
    
    // 2. Read the number of guesses available
    cin >> guesses;
    
    int guess;
    int count = 0;
    bool isCorrect = false;
    
    // 3. Process at least one guess using a do-while loop
    do {
        cin >> guess;
        count++;
        
        // 4. Compare each guess with the secret number
        if (guess > secret) {
            cout << "Too High" << endl;
        } else if (guess < secret) {
            cout << "Too Low" << endl;
        } else {
            cout << "Correct" << endl;
            isCorrect = true;
            // 5 & 6. Stop when the guess is correct and do not process further guesses
            break; 
        }
    } while (count < guesses);
    
    // 7. If no guess is correct, print "Game Over"
    if (!isCorrect) {
        cout << "Game Over" << endl;
    }
    return 0;
}

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){

    srand(time(0));

    char playAgain;

    do{

        int dificulty;
        int attempts;
        int secret;
        int maxNumber;

        cout << "\n===== NUMBER GUESSING GAME =====\n";

        cout << "Select your dificulty Level:\n";
        cout << "Press 1 for Easy.\n";
        cout << "Press 2 for Medium.\n";
        cout << "Press 3 for Hard.\n";

        cin >> dificulty;

        switch(dificulty){

            case 1:
                attempts = 10;
                maxNumber = 50;
                secret = rand() % 50 + 1;
                break;

            case 2:
                attempts = 7;
                maxNumber = 100;
                secret = rand() % 100 + 1;
                break;

            case 3:
                attempts = 5;
                maxNumber = 200;
                secret = rand() % 200 + 1;
                break;

            default:
                cout << "Invalid difficulty Level!\n";
                return 0;
        }

        int n;
        bool isWin = false;
        int turns = 0;

        cout << "\nGuess a number between 1 and "
             << maxNumber << endl;

        do{

            cout << "\nEnter Number: ";
            cin >> n;

            // Input validation
            if(n < 1 || n > maxNumber){
                cout << "Invalid guess! Enter between 1 and "
                     << maxNumber << endl;
                continue;
            }

            turns++;
            attempts--;

            if(n > secret){
                cout << "Your Guess is High\n";
            }
            else if(n < secret){
                cout << "Your Guess is Low\n";
            }

            if(n == secret){
                isWin = true;
            }

        }while(n != secret && attempts > 0);

        if(isWin){

            cout << "\nCongratulations! You guessed it.\n";
            cout << "You did it in " << turns << " turns.\n";

        }
        else{

            cout << "\nYou lost the game!\n";
            cout << "The Number was " << secret << endl;

        }

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    }while(playAgain == 'Y' || playAgain == 'y');

    cout << "\nThanks for playing!\n";

    return 0;
}

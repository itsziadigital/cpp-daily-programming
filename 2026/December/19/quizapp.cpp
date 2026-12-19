
#include <iostream>
#include <string>
using namespace std;

const int TOTAL = 5;
const int OPTIONS = 4;

// Function prototypes
void displayQuestion(int index, string questions[], string options[][OPTIONS]);
int getUserAnswer();
int takeQuiz(string questions[], string options[][OPTIONS],
             int correctOptions[], int userOption[]);
void displayReview(string questions[], string options[][OPTIONS],
                   int correctOptions[], int userOption[]);
void displayResult(int score, int totalQuestions);

// Display one question and its options
void displayQuestion(int index, string questions[], string options[][OPTIONS]) {
    cout << "\n" << questions[index] << endl;

    for (int j = 0; j < OPTIONS; j++) {
        cout << options[index][j] << endl;
    }
}

// Get and validate user's answer
int getUserAnswer() {
    int choice;

    cout << "Enter your choice (1-4): ";
    cin >> choice;

    while (choice < 1 || choice > 4) {
        cout << "Invalid input! Enter again (1-4): ";
        cin >> choice;
    }

    return choice;
}

// Run quiz and calculate score
int takeQuiz(string questions[], string options[][OPTIONS],
             int correctOptions[], int userOption[]) {

    int score = 0;

    for (int i = 0; i < TOTAL; i++) {
        cout << "\n========== Question " << i + 1 << " ==========\n";

        displayQuestion(i, questions, options);

        userOption[i] = getUserAnswer();

        if (userOption[i] == correctOptions[i]) {
            score++;
        }
    }

    return score;
}

// Display answer review
void displayReview(string questions[], string options[][OPTIONS],
                   int correctOptions[], int userOption[]) {

    cout << "\n========== ANSWERS REVIEW ==========\n";

    for (int i = 0; i < TOTAL; i++) {

        int userIndex = userOption[i] - 1;
        int correctIndex = correctOptions[i] - 1;

        cout << "\n" << questions[i] << endl;

        if (userOption[i] == correctOptions[i]) {
            cout << "Your Answer: "
                 << options[i][userIndex] << " [CORRECT]\n";
        }
        else {
            cout << "Your Answer: "
                 << options[i][userIndex] << " [INCORRECT]\n";

            cout << "Correct Answer: "
                 << options[i][correctIndex] << endl;
        }
    }
}

// Display final result
void displayResult(int score, int totalQuestions) {

    double percentage = (score * 100.0) / totalQuestions;

    cout << "\n========== FINAL RESULT ==========\n";
    cout << "Total Score: " << score << "/" << totalQuestions << endl;
    cout << "Percentage: " << percentage << "%" << endl;
}

int main() {

    string questions[TOTAL] = {
        "Q1. What is RAM?",
        "Q2. What is CPU?",
        "Q3. WWW stands for?",
        "Q4. VPN stands for?",
        "Q5. ALU stands for?"
    };

    string options[TOTAL][OPTIONS] = {
        {
            "A. Read Access Memory",
            "B. Random Access Memory",
            "C. Run Access Memory",
            "D. Read And Modify"
        },
        {
            "A. Computer Personal Unit",
            "B. Central Program Utility",
            "C. Central Processing Unit",
            "D. Control Processing User"
        },
        {
            "A. World Web Wide",
            "B. Web World Window",
            "C. Wide World Web",
            "D. World Wide Web"
        },
        {
            "A. Virtual Public Network",
            "B. Virtual Private Network",
            "C. Visual Private Network",
            "D. Variable Personal Network"
        },
        {
            "A. Arithmetic Logic Unit",
            "B. Application Logic Utility",
            "C. Arithmetic Language Unit",
            "D. Automatic Logic Unit"
        }
    };

    int correctOptions[TOTAL] = {2, 3, 4, 2, 1};
    int userOption[TOTAL];

    int score = takeQuiz(
        questions, options, correctOptions, userOption
    );

    displayReview(
        questions, options, correctOptions, userOption
    );

    displayResult(score, TOTAL);

    return 0;
}

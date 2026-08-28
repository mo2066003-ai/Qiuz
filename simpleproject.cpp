#include <iostream>
#include <string>
using namespace std;

class Quiz
{
private:
    string questions[5];
    string answers[5][3];
    int correctAnswer[5];
    int score;

public:

    Quiz()
    {
        score = 0;

        questions[0] = "What is the capital of Egypt?";
        answers[0][0] = "Cairo";
        answers[0][1] = "Giza";
        answers[0][2] = "Alexandria";
        correctAnswer[0] = 1;

        questions[1] = "What is 2 + 2?";
        answers[1][0] = "3";
        answers[1][1] = "4";
        answers[1][2] = "5";
        correctAnswer[1] = 2;

        questions[2] = "Which language are we using?";
        answers[2][0] = "C++";
        answers[2][1] = "Python";
        answers[2][2] = "Java";
        correctAnswer[2] = 1;

        questions[3] = "How many days are in a week?";
        answers[3][0] = "5";
        answers[3][1] = "6";
        answers[3][2] = "7";
        correctAnswer[3] = 3;

        questions[4] = "Which one is a programming language?";
        answers[4][0] = "HTML";
        answers[4][1] = "C++";
        answers[4][2] = "CSS";
        correctAnswer[4] = 2;
    }

    void startQuiz()
    {
        cout << "====================\n";
        cout << "   Welcome to Quiz!\n";
        cout << "====================\n";

        int userAnswer;

        for (int i = 0; i < 5; i++)
        {
            cout << "\nQuestion " << i + 1 << ": "
                 << questions[i] << endl;

            for (int j = 0; j < 3; j++)
            {
                cout << j + 1 << ". "
                     << answers[i][j] << endl;
            }

            cout << "Your answer: ";
            cin >> userAnswer;

            if (userAnswer == correctAnswer[i])
            {
                cout << "Correct! +1 point\n";
                score++;
            }
            else
            {
                cout << "Wrong!\n";
            }
        }

        cout << "\n====================\n";
        cout << "Your Score: " << score << " / 5\n";
        cout << "====================\n";

        cout << "\nThank you for taking the quiz!\n";
        cout << "Goodbye!\n";
    }
};

int main()
{
    Quiz quiz;
    quiz.startQuiz();

    return 0;
}
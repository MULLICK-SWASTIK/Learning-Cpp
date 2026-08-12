#include <iostream>
#include <limits>

/*QUIZ GAME*/

int main()
{
    using namespace std;
    string questions[] = {"1. What year was C++ created?   ",
                          "2. Who invented C++?   ",
                          "3. What is the predecessor of C++?   ",
                          "4. Is the Earth flat?   "},
           options[][4] = {{"A. 1985", "B. 1979", "C. 1983", "D. 1981"},
                           {"A. Guido van Rossum", "B. John Carmack", "C. Bjarne Stroustrup", "D. Elon Musk"},
                           {"A. C", "B. QBASIC", "C. Fortran", "D. Pascal"},
                           {"A. Yes", "B. No", "C. Sometimes", "D. What's Earth?"}};
    char answerKey[] = {'B', 'C', 'A', 'B'},
         guess;

    int numberOfQuestions = sizeof(questions) / sizeof(questions[0]),
        numberOfOptions = sizeof(options[0]) / sizeof(options[0][0]),
        score = 0;

    cout << '\n';
    for (int i = 0; i < numberOfQuestions; i++)
    {
        cout << questions[i] << '\n';
        for (int j = 0; j < numberOfOptions; j++)
        {
            cout << options[i][j] << "\t\t";
        }
        cout << "\n";
        std::cout << "Enter your guess (A/B/C/D):  ";
        std::cin >> guess;
        std::cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if (toupper(guess) != answerKey[i])
        {
            cout << "\nWrong!\nCorrect answer is " << answerKey[i] << '\n';
        }
        else
        {
            score++;
            cout << "\nYou are absolutely correct!\n";
        }
        cout << "----------------------------------------------------------------------------------------------------------------------\n";
    }
    cout << "\nYour scored "<<score<<" points!\n\n";
    return 0;
}
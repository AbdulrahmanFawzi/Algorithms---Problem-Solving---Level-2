#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

enum enQuestionsLevel
{
    Easy = 1,
    Med = 2,
    Hard = 3,
    MixLevel = 4
};

enum enOperationType
{
    Add = 1,
    Sub = 2,
    Mul = 3,
    Div = 4,
    Mix = 5
};

struct stQuestionsResult
{
    short QuestionNumber = 0;
    short Num1 = 0;
    short Num2 = 0;
    enOperationType OpType;
    int CorrectAnswer = 0;
    int PlayerAnswer = 0;
    bool AnswerResult = false;
};

struct StTestResult
{
    short QuestionsNumber = 0;
    enQuestionsLevel questionsLevel;
    enOperationType OpType;
    short RightAnswers = 0;
    short WrongAnswers = 0;
};

void ResetScreen()
{
    cout << "\033[0m\033[2J\033[H";
}

void SetScreenColor(bool IsRight)
{
    if (IsRight)
        cout << "\033[42m";
    else
    {
        cout << "\033[41m";
        cout << "\a";
    }
    cout << "\033[2J\033[H";
}

string Tabs(short NumberOfTabs)
{
    string t = "";
    for (int i = 1; i <= NumberOfTabs; i++)
        t = t + "\t";
    return t;
}

short ReadNumberInRange(short From, short To, string Message)
{
    short Number;
    do
    {
        cout << Message;
        cin >> Number;
    } while (Number < From || Number > To);
    return Number;
}

int ReadNumber()
{
    short Number;
    cin >> Number;

    return Number;
}

short ReadHowManyQuestions()
{
    return ReadNumberInRange(1, 10, "\nHow Many Questions Do You Want To Answer ? ");
}

enQuestionsLevel QuestionsLevel()
{
    return (enQuestionsLevel)ReadNumberInRange(1, 4, "\nEnter Question Level : [1] : Easy , [2] : Med , [3] : Hard , [4] Mix : ");
}

enOperationType OperationsLevel()
{
    return (enOperationType)ReadNumberInRange(1, 5, "\nEnter Operation Type : [1] Add , [2] Sub , [3] Mul , [4] Div , [5] Mix : ");
}

string LevelName(enQuestionsLevel QuestionsLevel)
{
    string arrQuestionLevel[4] = {"Easy", "Med", "Hard", "MixLevel"};
    return arrQuestionLevel[QuestionsLevel - 1];
}

string OpName(enOperationType OpType)
{
    string arrOpType[5] = {"+", "-", "*", "/", "Mix"};
    return arrOpType[OpType - 1];
}

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

enOperationType GetQuestionOpType(enOperationType OpType)
{
    if (OpType == enOperationType::Mix)
        return (enOperationType)RandomNumber(1, 4);
    return OpType;
}

int FillQuestionsBasedOnLevel(enQuestionsLevel Level)
{
    switch (Level)
    {
    case enQuestionsLevel::Easy:
        return RandomNumber(1, 10);
        break;

    case enQuestionsLevel::Med:
        return RandomNumber(10, 50);
        break;

    case enQuestionsLevel::Hard:
        return RandomNumber(50, 100);
        break;

    case enQuestionsLevel::MixLevel:
        return RandomNumber(1, 100);
        break;

    default:
        break;
    
        
    }
}

int SimpleCalculator(int Number1, int Number2, enOperationType OpType)
{
    switch (OpType)
    {
    case enOperationType::Add:
        return Number1 + Number2;
    case enOperationType::Sub:
        return Number1 - Number2;
    case enOperationType::Mul:
        return Number1 * Number2;
    case enOperationType::Div:
        return Number1 / Number2;
    }
    return 0;
}

void PrintQuestionsResult(stQuestionsResult QuestionResult, short HowManyQuestion)
{
    cout << "\nQuestion [" << QuestionResult.QuestionNumber << "/" << HowManyQuestion << "]\n\n";
    cout << QuestionResult.Num1 << endl;
    cout << QuestionResult.Num2 << " " << OpName(QuestionResult.OpType) << endl;
    cout << "______________________\n";
}

void ShowGameOverScreen(short RightQuestion, short WrongQuestion)
{
    if (RightQuestion > WrongQuestion)
    {
        cout << Tabs(2) << "__________________________________________________________\n\n";
        cout << Tabs(2) << "      +++ F I N A L R E S U L T I S P A S S +++\n";
        cout << Tabs(2) << "__________________________________________________________\n\n";
    }
    else if(RightQuestion < WrongQuestion){
    cout << Tabs(2) << "__________________________________________________________\n\n";
    cout << Tabs(2) << "          +++ F I N A L R E S U L T I S F A I L +++\n";
    cout << Tabs(2) << "__________________________________________________________\n\n";}
}

void ShowFinalTestResults(StTestResult TestResult)
{
    SetScreenColor(TestResult.RightAnswers > TestResult.WrongAnswers);
    ShowGameOverScreen(TestResult.RightAnswers , TestResult.WrongAnswers);

    cout << Tabs(2) << "Number Of Questions      : " << TestResult.QuestionsNumber << endl;
    cout << Tabs(2) << "Question Level           : " << LevelName(TestResult.questionsLevel) << endl;
    cout << Tabs(2) << "OpType                   : " << OpName(TestResult.OpType) << endl;
    cout << Tabs(2) << "Number Of Right Question : " << TestResult.RightAnswers << endl;
    cout << Tabs(2) << "Number Of Wrong Question : " << TestResult.WrongAnswers << endl;
    cout << Tabs(2) << "___________________________________________________________\n";
}

StTestResult FillFinalResult(short QuestionNumber, short RightAnswer, short WrongAnswer, enQuestionsLevel Level, enOperationType OpType)
{
    StTestResult TestResult;

    TestResult.QuestionsNumber = QuestionNumber;
    TestResult.questionsLevel = Level;
    TestResult.OpType = OpType;
    TestResult.RightAnswers = RightAnswer;
    TestResult.WrongAnswers = WrongAnswer;

    return TestResult;
}

StTestResult StartTest(short HowManyQuestion, enQuestionsLevel Level, enOperationType OpType)
{
    stQuestionsResult QuestionResult;
    StTestResult TestResult;

    short NumberOfRightQuestion = 0, NumberOfWrongQuestion = 0;

    for (int i = 1; i <= HowManyQuestion; i++)
    {
        QuestionResult.QuestionNumber = i;
        QuestionResult.Num1 = FillQuestionsBasedOnLevel(Level);
        QuestionResult.Num2 = FillQuestionsBasedOnLevel(Level);
        QuestionResult.OpType = GetQuestionOpType(OpType);
        QuestionResult.CorrectAnswer = SimpleCalculator(QuestionResult.Num1, QuestionResult.Num2, QuestionResult.OpType);
        PrintQuestionsResult(QuestionResult, HowManyQuestion);

        QuestionResult.PlayerAnswer = ReadNumber();
        QuestionResult.AnswerResult = (QuestionResult.CorrectAnswer == QuestionResult.PlayerAnswer);

        SetScreenColor(QuestionResult.AnswerResult);
        PrintQuestionsResult(QuestionResult, HowManyQuestion);
        cout << QuestionResult.PlayerAnswer << endl;

        if (QuestionResult.AnswerResult)
        {
            NumberOfRightQuestion++;
            cout << "Right Answer :-)\n\n";
        }
        else
        {
            NumberOfWrongQuestion++;
            cout << "Wrong Answer :-(\n";
            cout << "The Right Answer Is : " << QuestionResult.CorrectAnswer << endl;
        }
    }

    return FillFinalResult(HowManyQuestion, NumberOfRightQuestion, NumberOfWrongQuestion, Level, OpType);
}

void BeginTest()
{
    char PlayAgain = 'Y';

    do
    {
        ResetScreen();

        short HowManyQuestions = ReadHowManyQuestions();
        enQuestionsLevel Level = QuestionsLevel();
        enOperationType OpType = OperationsLevel();

        StTestResult TestResult = StartTest(HowManyQuestions, Level, OpType);

        ShowFinalTestResults(TestResult);

        cout << endl
             << Tabs(3) << "Do you want to play again? Y/N ? ";
        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');

    ResetScreen();
}

int main()
{
    srand((unsigned)time(NULL));
    BeginTest();
}
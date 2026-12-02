// Exercise 10 - Tool Room Check-In
// Uses a do-while loop, a while loop, and a jump statement (break)

#include <iostream>
#include <string>
#include <cctype>
#include <limits>
using namespace std;

int main()
{
    int toolNum;
    char condition;
    string employee;
    string badList;          // running report of bad tools
    int goodCount = 0;
    int badCount = 0;

    cout << "TOOL ROOM CHECK-IN" << endl;

    do
    {
        cout << "\nEnter tool # (0 to quit): ";

        // Reject anything that isn't a number of 0 or higher
        while (!(cin >> toolNum) || toolNum < 0)
        {
            if (cin.eof())
                return 0;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid. Enter tool # (0 to quit): ";
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (toolNum == 0)
            break;           // jump statement stops the loop

        cout << "Condition (G = good, B = bad): ";
        cin >> condition;
        condition = toupper(condition);

        while (cin && condition != 'G' && condition != 'B')
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid. Enter G or B: ";
            cin >> condition;
            condition = toupper(condition);
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Who had it last? ";
        getline(cin, employee);

        if (condition == 'B')
        {
            badCount++;
            cout << "BAD: Tool #" << toolNum << " - " << employee << endl;
            badList += "Tool #" + to_string(toolNum) + " - " + employee + "\n";
        }
        else
        {
            goodCount++;
            cout << "Tool #" << toolNum << " returned in good condition." << endl;
        }

    } while (cin);

    cout << "\n===== RETURN SUMMARY =====" << endl;
    cout << "Good tools: " << goodCount << endl;
    cout << "Bad tools:  " << badCount << endl;

    if (badCount > 0)
        cout << "\nBad tool list:\n" << badList;
    else
        cout << "\nNo bad tools reported." << endl;

    return 0;
}
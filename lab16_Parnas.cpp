#include <iostream>
#include <string>
using namespace std;
class Person {
public:
    string lastName, gender, education;
    int birthYear;
    Person(string ln, string g, string edu, int by) {
        lastName = ln;
        gender = g;
        education = edu;
        birthYear = by;
    }
    void show() {
        cout << lastName << ", " << gender << ", " << education << ", " << birthYear << endl;
    }
};
int main()
{
    Person p[5] = {
        Person("Smith",   "male",   "higher",    1990),
        Person("Johnson", "female", "secondary", 2005),
        Person("Brown",   "male",   "higher",    1985),
        Person("Taylor",  "female", "higher",    1978),
        Person("Wilson",  "male",   "secondary", 2008)
    };
    int limit;
    cout << "Enter age limit: ";
    cin >> limit;
    cout << "\na) Older than " << limit << ":" << endl;
    for (int i = 0; i < 5; i++)
        if (2025 - p[i].birthYear > limit)
            p[i].show();
    cout << "\nb) Higher education:" << endl;
    for (int i = 0; i < 5; i++)
        if (p[i].education == "higher")
            p[i].show();
    cout << "\nc) Male:" << endl;
    for (int i = 0; i < 5; i++)
        if (p[i].gender == "male")
            p[i].show();
    return 0;
}
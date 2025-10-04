#include <iostream>
using namespace std;

struct Person 
{
    string surname;
    char gender;

    //для женщин
    int birthYear;

    //для мужчин
    string status;
    int children;
};




int main()
{
    Person people[5];
    int count = 0;

    while (count < 5) {

        cout <<"Surname: ";
        cin >> people[count].surname;

        cout <<"Gender M/W: ";
        cin >> people[count].gender;

        if (people[count].gender == 'W') {

            cout <<"Year of birth: ";
            cin >> people[count].birthYear;

        }
        else if (people[count].gender = 'M') {

            cout << "Material status (single/married): ";
            cin >> people[count].status;

            cout << "Children: ";
            cin >> people[count].children;

        }

        count++;
    }

    for (int i = 0; i < count - 1; i++) {

        for (int j = i + 1; j < count; j++) {

            if (people[i].surname > people[j].surname) {

                Person t = people[i];
                people[i] = people[j];
                people[j] = t;

            }
        }
    }

    cout << "Single mens without children: \n";
    for (int i = 0; i < count; i++) {

        if (people[i].gender == 'M' 
            && people[i].status == "single" 
            && people[i].children == 0) {

            cout << people[i].surname << endl;

        }
    }

    return 0;
}



#include "Litera.h"

int main() {
    int choice;
    Literow s1, s2;

    do {
        cout << "\n--- MENU ---" << endl << endl;
        cout << "1. Read String 1" << endl;
        cout << "2. Read String 2" << endl;
        cout << "3. Concatenate (S1 + S2)" << endl;
        cout << "4. Compare S1 and S2 (6 checks)" << endl;
        cout << "5. Convert S1 to Double" << endl;
        cout << "6. Convert Number to S1" << endl;
        cout << "7. Demo Array of Strings" << endl;
        cout << "0. Exit" << endl << endl;
        cout << "Choice: "; 
        cin >> choice;
        cin.get();

        switch (choice) {
        case 1: s1.Read(); break;
        case 2: s2.Read(); break;
        case 3:
            s1.Concat(s2);
            cout << "New S1: "; s1.Display();
            break;
        case 4:
            cout << "-----------------" << endl;
            cout << "- S1 == S2: " << (s1.IsEqual(s2) ? "Yes -" : "No  -") << endl;
            cout << "- S1 != S2: " << (s1.IsNotEqual(s2) ? "Yes -" : "No  -") << endl;
            cout << "- S1 > S2:  " << (s1.IsGreater(s2) ? "Yes -" : "No  -") << endl;
            cout << "- S1 < S2:  " << (s1.IsLess(s2) ? "Yes -" : "No  -") << endl;
            cout << "- S1 => S2: " << (s1.IsGreaterOrEqual(s2) ? "Yes -" : "No  -") << endl;
            cout << "- S1 =< S2: " << (s1.IsLessOrEqual(s2) ? "Yes -" : "No  -") << endl;
            cout << "-----------------" << endl;
            break;
        case 5:
            cout << "Number: " << s1.toDouble() << endl;
            break;
        case 6:
            double num;
            cout << "Enter number: "; cin >> num;
            s1.fromDouble(num);
            s1.Display();
            break;
        case 7: {

            Literow staticStr("Static");

            Literow* dynamicStr = new Literow("Dynamic");

            Literow factoryStr = makeMyString("Factory");

            Literow arr[2] = { Literow("Arr1"), Literow("Arr2") };

            cout << "Different ways demonstration:" << endl;
            staticStr.Display();
            dynamicStr->Display();
            factoryStr.Display();
            arr[0].Display();

            delete dynamicStr;
            break;
        }
        }
    } while (choice != 0);

    return 0;
}
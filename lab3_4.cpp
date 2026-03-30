#include <iostream>
#include "Factory.h"

using namespace std;

int main() {

    int choice;
    SymString* s1 = nullptr;
    SymString* s2 = nullptr;

    do {
        cout << "\n1.Create SymString\n2.Create OctString\n3.Show\n4.Subtract\n5.ShowHex\n0.Exit\n";
        cin >> choice;

        switch (choice) {

        case 1:
            s1 = Factory::createSym();
            s1->Read();
            break;

        case 2:
            s2 = Factory::createOct();
            s2->Read();
            break;

        case 3:
            if (s1) s1->Display();
            if (s2) s2->Display();
            break;

        case 4:
            if (s1 && s2) {
                SymString res = *s1 - *s2;
                res.Display();
            }
            break;

        case 5:
            if (s2) {
                OctString* o = dynamic_cast<OctString*>(s2);
                if (o) o->ShowHex();
            }
            break;
        }

    } while (choice != 0);

    Factory::destroy(s1);
    Factory::destroy(s2);

    return 0;
}
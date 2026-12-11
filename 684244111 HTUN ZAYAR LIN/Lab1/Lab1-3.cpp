// Lab 1 - Activity 5: Tautology, contradiction, contingency
//
//   p || !p   is true in every row  -> tautology
//   p && !p   is false in every row -> contradiction
//   p && q    is true in some rows and false in others -> contingency
//
// Classification must consider all rows, not a single assignment.
//
// Build: g++ -std=c++17 -Wall -Wextra Lab1-5.cpp -o Lab1-5

#include <iostream>
#include <iomanip>
using namespace std;

char tf(bool x) { return x ? 'T' : 'F'; }

struct Tally {
    bool sawTrue = false;
    bool sawFalse = false;

    void add(bool value) {
        if (value) sawTrue = true;
        else       sawFalse = true;
    }

    const char* classify() const {
        if (sawTrue && sawFalse) return "contingency";
        if (sawTrue) return "tautology";
        return "contradiction";
    }
};

int main() {
    cout << "Lab 1 - Activity 5: Classification\n\n";

    for (const char* h : {"p", "q", "p||!p", "p&&!p", "p&&q"})
        cout << setw(8) << h;
    cout << '\n';

    Tally tautology, contradiction, contingency;

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            bool e1 = p || !p;
            bool e2 = p && !p;
            bool e3 = p && q;

            tautology.add(e1);
            contradiction.add(e2);
            contingency.add(e3);

            cout << setw(8) << tf(p) << setw(8) << tf(q)
                 << setw(8) << tf(e1) << setw(8) << tf(e2)
                 << setw(8) << tf(e3) << '\n';
        }
    }

    cout << "\nClassification (based on all rows):\n";
    cout << "  p || !p : " << tautology.classify() << '\n';
    cout << "  p && !p : " << contradiction.classify() << '\n';
    cout << "  p && q  : " << contingency.classify() << '\n';

    return 0;
}

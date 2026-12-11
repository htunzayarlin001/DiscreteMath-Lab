// Lab 1 - Activity 3: Compound propositions with three variables
//
// All eight assignments are generated with nested loops in T-first order.
// Columns:
//   p AND q
//   NOT r
//   (p AND q) OR NOT r
//   NOT (p OR q)
//   (p AND q) -> r          (mathematical implication)
//
// The first and third expressions are classified by checking every row:
// a proposition is a tautology if it is true in every row, a contradiction
// if it is false in every row, and a contingency otherwise.
//
// Build: g++ -std=c++17 -Wall -Wextra Lab1-2.cpp -o Lab1-2

#include <iostream>
#include <iomanip>
using namespace std;

char tf(bool x) { return x ? 'T' : 'F'; }

bool implies(bool p, bool q) { return !p || q; }

const char* classify(bool sawTrue, bool sawFalse) {
    if (sawTrue && sawFalse) return "contingency";
    if (sawTrue) return "tautology";
    return "contradiction";
}

int main() {
    cout << "Lab 1 - Activity 3: Compound propositions\n\n";

    cout << "p q r | p&q | !r | (p&q)v!r | !(pvq) | (p&q)->r\n";
    cout << "------+-----+----+----------+--------+----------\n";

    bool firstTrue = false, firstFalse = false;    // (p && q) || !r
    bool thirdTrue = false, thirdFalse = false;    // implies(p && q, r)

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            for (bool r : {true, false}) {
                bool andPQ = p && q;
                bool notR = !r;
                bool first = andPQ || notR;
                bool second = !(p || q);
                bool third = implies(andPQ, r);

                if (first) firstTrue = true; else firstFalse = true;
                if (third) thirdTrue = true; else thirdFalse = true;

                cout << tf(p) << ' ' << tf(q) << ' ' << tf(r) << " |  "
                     << tf(andPQ) << "  | " << tf(notR) << "  |    "
                     << tf(first) << "     |   " << tf(second) << "    |    "
                     << tf(third) << '\n';
            }
        }
    }

    cout << "\nClassification (based on all eight rows):\n";
    cout << "  (p && q) || !r : "
         << classify(firstTrue, firstFalse) << '\n';
    cout << "  (p && q) -> r  : "
         << classify(thirdTrue, thirdFalse) << '\n';

    return 0;
}

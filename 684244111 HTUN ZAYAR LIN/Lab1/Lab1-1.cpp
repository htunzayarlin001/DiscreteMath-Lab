// Lab 1 - Activity 1: Fundamental connectives for two propositions
//
//   Negation        !p
//   Conjunction     p && q
//   Disjunction     p || q
//   Exclusive OR    p != q      (Boolean XOR; '^' is bitwise XOR in C++)
//   Conditional     !p || q     (never use '->' for implication)
//   Biconditional   p == q
//   NAND            !(p && q)
//   NOR             !(p || q)
//
// Build: g++ -std=c++17 -Wall -Wextra Lab1-1.cpp -o Lab1-1

#include <iostream>
#include <iomanip>
using namespace std;

char tf(bool x) { return x ? 'T' : 'F'; }

// Mathematical implication p -> q. The conditional is false only for T -> F.
bool implies(bool p, bool q) { return !p || q; }

int main() {
    cout << "Lab 1 - Activity 1: Fundamental connectives\n\n";

    for (const char* h : {"p", "q", "!p", "!q", "AND", "OR", "XOR",
                          "p->q", "p<->q", "NAND", "NOR"})
        cout << setw(8) << h;
    cout << '\n';

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            for (bool v : {p, q, !p, !q, p && q, p || q, p != q,
                           implies(p, q), p == q, !(p && q), !(p || q)})
                cout << setw(8) << tf(v);
            cout << '\n';
        }
    }

    return 0;
}

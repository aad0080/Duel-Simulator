# include <iostream>
# include <stdlib.h>
# include <assert.h>
# include <ctime>
# include "duel.h"
using namespace std;

int main()
{
    srand(time(0));
    cout.setf(ios::fixed);
    cout.precision(2);

    cout << "*** Welcome to Group 22's Duel Simulator *** \n" << endl;

    cout << "Starting unit tests ... \n" << endl;
    test_at_least_two_alive();
    test_Aaron_shoots1();
    test_Bob_shoots();
    test_Charlie_shoots();
    test_Aaron_shoots2();

    cout << "\nReady to test strategy 1 (run " << TOTAL_RUNS << " times):" << endl;
    int aaron1 = run_strategy(false);

    cout << "\nReady to test strategy 2 (run " << TOTAL_RUNS << " times):" << endl;
    int aaron2 = run_strategy(true);

    if (aaron2 > aaron1)
        cout << "\nStrategy 2 is better than strategy 1." << endl;
    else
        cout << "\nStrategy 1 is better than strategy 2." << endl;

    return 0;
}

bool at_least_two_alive(bool a_alive, bool b_alive, bool c_alive) {
    return (a_alive + b_alive + c_alive) >= 2;
}

bool hit(double accuracy) {
    return (rand() / (RAND_MAX + 1.0)) < accuracy;
}

void Aaron_shoots1(bool& B_alive, bool& C_alive) {
    if (C_alive) {
        if (hit(AARON_ACCURACY)) C_alive = false;
    } else if (B_alive) {
        if (hit(AARON_ACCURACY)) B_alive = false;
    }
}

void Bob_shoots(bool& A_alive, bool& C_alive) {
    if (C_alive) {
        if (hit(BOB_ACCURACY)) C_alive = false;
    } else if (A_alive) {
        if (hit(BOB_ACCURACY)) A_alive = false;
    }
}

void Charlie_shoots(bool& A_alive, bool& B_alive) {
    if (B_alive) {
        if (hit(CHARLIE_ACCURACY)) B_alive = false;
    } else if (A_alive) {
        if (hit(CHARLIE_ACCURACY)) A_alive = false;
    }
}

void Aaron_shoots2(bool& B_alive, bool& C_alive) {
    if (B_alive && C_alive) {
        return;                         // intentionally miss
    }
    Aaron_shoots1(B_alive, C_alive);    // only one target left: shoot it
}

char duel(bool strategy2) {
    bool A = true, B = true, C = true;
    bool aaronFirstTurn = true;

    while (at_least_two_alive(A, B, C)) {
        if (A) {
            if (aaronFirstTurn && strategy2) Aaron_shoots2(B, C);
            else                             Aaron_shoots1(B, C);
            aaronFirstTurn = false;
        }
        if (B && at_least_two_alive(A, B, C)) Bob_shoots(A, C);
        if (C && at_least_two_alive(A, B, C)) Charlie_shoots(A, B);
    }
    return A ? 'A' : (B ? 'B' : 'C');
}

int run_strategy(bool strategy2) {
    int wins[3] = {0, 0, 0};
    for (int i = 0; i < TOTAL_RUNS; i++)
        wins[duel(strategy2) - 'A']++;

    cout << "Aaron won " << wins[0] << "/" << TOTAL_RUNS
         << " duels or " << 100.0 * wins[0] / TOTAL_RUNS << "%" << endl;
    cout << "Bob won " << wins[1] << "/" << TOTAL_RUNS
         << " duels or " << 100.0 * wins[1] / TOTAL_RUNS << "%" << endl;
    cout << "Charlie won " << wins[2] << "/" << TOTAL_RUNS
         << " duels or " << 100.0 * wins[2] / TOTAL_RUNS << "%" << endl;
    return wins[0];
}
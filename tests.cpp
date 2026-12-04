# include <iostream>
# include <assert.h>
# include "duel.h"
using namespace std;

void test_at_least_two_alive(void) {
    cout << "Unit Testing 1: Function - at_least_two_alive()\n";

    cout << "Case 1: Aaron alive, Bob alive, Charlie alive\n";
    assert(true == at_least_two_alive(true, true, true));
    cout << "Case passed ...\n";

    cout << "Case 2: Aaron dead, Bob alive, Charlie alive\n";
    assert(true == at_least_two_alive(false, true, true));
    cout << "Case passed ...\n";

    cout << "Case 3: Aaron alive, Bob dead, Charlie alive\n";
    assert(true == at_least_two_alive(true, false, true));
    cout << "Case passed ...\n";

    cout << "Case 4: Aaron alive, Bob alive, Charlie dead\n";
    assert(true == at_least_two_alive(true, true, false));
    cout << "Case passed ...\n";

    cout << "Case 5: Aaron dead, Bob dead, Charlie alive\n";
    assert(false == at_least_two_alive(false, false, true));
    cout << "Case passed ...\n";

    cout << "Case 6: Aaron dead, Bob alive, Charlie dead\n";
    assert(false == at_least_two_alive(false, true, false));
    cout << "Case passed ...\n";

    cout << "Case 7: Aaron alive, Bob dead, Charlie dead\n";
    assert(false == at_least_two_alive(true, false, false));
    cout << "Case passed ...\n";

    cout << "Case 8: Aaron dead, Bob dead, Charlie dead\n";
    assert(false == at_least_two_alive(false, false, false));
    cout << "Case passed ...\n";
}

void test_Aaron_shoots1(void) {
    cout << "\nUnit Testing 2: Function Aaron_shoots1(Bob_alive, Charlie_alive)\n";

    cout << "Case 1: Bob alive, Charlie alive\n"                                        //Case 1
         << "Aaron is shooting at Charlie\n";
    bool B = true, C = true;
    Aaron_shoots1(B, C);
    assert(true == B);
    cout << (C ? "Aaron misses.\n" : "Charlie is dead.\n");

    cout << "\nCase 2: Bob dead, Charlie alive\n"                                         //Case 2
         << "Aaron is shooting at Charlie\n";
    B = false; C = true;
    Aaron_shoots1(B, C);
    assert(false == B);
    cout << (C ? "Aaron misses.\n" : "Charlie is dead.\n");

    cout << "\nCase 3: Bob alive, Charlie dead\n"                                         //Case 3
         << "Aaron is shooting at Bob\n";
    B = true; C = false;
    Aaron_shoots1(B, C);
    assert(false == C);
    cout << (B ? "Aaron misses.\n" : "Bob is dead.\n");
}

void test_Bob_shoots(void) {
    cout << "\nUnit Testing 3: Function Bob_shoots(Aaron_alive, Charlie_alive)\n";

    cout << "Case 1: Aaron alive, Charlie alive\n"                                      //Case 1
         << "Bob is shooting at Charlie\n";
    bool A = true, C = true;
    Bob_shoots(A, C);
    assert(true == A);
    cout << (C ? "Bob misses.\n" : "Charlie is dead.\n");

    cout << "\nCase 2: Aaron dead, Charlie alive\n"                                       //Case 2
         << "Bob is shooting at Charlie\n";
    A = false; C = true;
    Bob_shoots(A, C);
    assert(false == A);
    cout << (C ? "Bob misses.\n" : "Charlie is dead.\n");

    cout << "\nCase 3: Aaron alive, Charlie dead\n"                                       //Case 3
         << "Bob is shooting at Aaron\n";
    A = true; C = false;
    Bob_shoots(A, C);
    assert(false == C);
    cout << (A ? "Bob misses.\n" : "Aaron is dead.\n");
}

void test_Charlie_shoots(void) {
    cout << "\nUnit Testing 4: Function Charlie_shoots(Aaron_alive, Bob_alive)\n";

    cout << "Case 1: Aaron alive, Bob alive\n"                                              //Case 1
         << "Charlie is shooting at Bob\n";
    bool A = true, B = true;
    Charlie_shoots(A, B);
    assert(true == A && false == B);
    cout << "Bob is dead.\n";

    cout << "\nCase 2: Aaron dead, Bob alive\n"                                             //Case 2
         << "Charlie is shooting at Bob\n";
    A = false; B = true;
    Charlie_shoots(A, B);
    assert(false == A && false == B);
    cout << "Bob is dead.\n";

    cout << "\nCase 3: Aaron alive, Bob dead\n"                                             //Case 3
         << "Charlie is shooting at Aaron\n";
    A = true; B = false;
    Charlie_shoots(A, B);
    assert(false == A && false == B);
    cout << "Aaron is dead.\n";
}

void test_Aaron_shoots2(void) {
    cout << "\nUnit Testing 5: Function Aaron_shoots2(Bob_alive, Charlie_alive)\n";

    cout << "Case 1: Bob alive, Charlie alive\n"                                            //Case 1
         << "Aaron intentionally misses his first shot\n";
    bool B = true, C = true;
    Aaron_shoots2(B, C);
    assert(true == B && true == C);
    cout << "Both Bob and Charlie are alive.\n";

    cout << "\nCase 2: Bob dead, Charlie alive\n"                                             //Case 2
         << "Aaron is shooting at Charlie\n";
    B = false; C = true;
    Aaron_shoots2(B, C);
    assert(false == B);
    cout << (C ? "Aaron misses.\n" : "Charlie is dead.\n");

    cout << "\nCase 3: Bob alive, Charlie dead\n"                                             //Case 3
         << "Aaron is shooting at Bob\n";
    B = true; C = false;
    Aaron_shoots2(B, C);
    assert(false == C);
    cout << (B ? "Aaron misses.\n" : "Bob is dead.\n");
}
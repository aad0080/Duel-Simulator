# include <iostream>
# include <assert.h>
# include "duel.h"
using namespace std;

void test_at_least_two_alive(void) {
    cout << "Unit Testing 1: Function - at_least_two_alive()\n";

    cout << "Case 1: Aaron alive, Bob alive, Charlie alive";
    assert(true == at_least_two_alive(true, true, true));
    cout << "Case passed ...\n" << endl;

    cout << "Case 2: Aaron dead, Bob alive, Charlie alive";
    assert(true == at_least_two_alive(false, true, true));
    cout << "Case passed ...\n" << endl;

    cout << "Case 3: Aaron alive, Bob dead, Charlie alive";
    assert(true == at_least_two_alive(true, false, true));
    cout << "Case passed ...\n" << endl;

    cout << "Case 4: Aaron alive, Bob alive, Charlie dead" << endl;
    assert(true == at_least_two_alive(true, true, false));
    cout << "Case passed ...\n" << endl;

    cout << "Case 5: Aaron dead, Bob dead, Charlie alive" << endl;
    assert(false == at_least_two_alive(false, false, true));
    cout << "Case passed ...\n" << endl;

    cout << "Case 6: Aaron dead, Bob alive, Charlie dead" << endl;
    assert(false == at_least_two_alive(false, true, false));
    cout << "Case passed ...\n" << endl;

    cout << "Case 7: Aaron alive, Bob dead, Charlie dead" << endl;
    assert(false == at_least_two_alive(true, false, false));
    cout << "Case passed ...\n" << endl;

    cout << "Case 8: Aaron dead, Bob dead, Charlie dead" << endl;
    assert(false == at_least_two_alive(false, false, false));
    cout << "Case passed ...\n" << endl;
}

// Unit Testing 2
void test_Aaron_shoots1(void) {
    cout << "\nUnit Testing 2: Function - Aaron_shoots1()" << endl;

    cout << "Case 1: Bob alive, Charlie alive" << endl;
    cout << "Aaron is shooting at Charlie" << endl;

    bool B = true;
    bool C = true;

    srand(1);
    double result = rand() / (RAND_MAX + 1.0);
    bool expected = result < AARON_ACCURACY;

    srand(1);
    Aaron_shoots1(B, C);

    assert(B == true);
    assert(C == !expected);

    cout << "Case passed ... \n" << endl;


    cout << "Case 2: Bob dead, Charlie alive" << endl;
    cout << "Aaron is shooting at Charlie" << endl;

    B = false;
    C = true;

    srand(1);
    result = rand() / (RAND_MAX + 1.0);
    expected = result < AARON_ACCURACY;

    srand(1);
    Aaron_shoots1(B, C);

    assert(B == false);
    assert(C == !expected);

    cout << "Case passed ... \n" << endl;


    cout << "Case 3: Bob alive, Charlie dead" << endl;
    cout << "Aaron is shooting at Bob" << endl;

    B = true;
    C = false;

    srand(1);
    result = rand() / (RAND_MAX + 1.0);
    expected = result < AARON_ACCURACY;

    srand(1);
    Aaron_shoots1(B, C);

    assert(C == false);
    assert(B == !expected);

    cout << "Case passed ... \n" << endl;
}


// Unit Testing 3
void test_Bob_shoots(void) {
    cout << "\nUnit Testing 3: Function - Bob_shoots()" << endl;

    cout << "Case 1: Aaron alive, Charlie alive" << endl;
    cout << "Bob is shooting at Charlie" << endl;

    bool A = true;
    bool C = true;

    srand(2);
    double result = rand() / (RAND_MAX + 1.0);
    bool expected = result < BOB_ACCURACY;

    srand(2);
    Bob_shoots(A, C);

    assert(A == true);
    assert(C == !expected);

    cout << "Case passed ... \n" << endl;


    cout << "Case 2: Aaron dead, Charlie alive" << endl;
    cout << "Bob is shooting at Charlie" << endl;

    A = false;
    C = true;

    srand(2);
    result = rand() / (RAND_MAX + 1.0);
    expected = result < BOB_ACCURACY;

    srand(2);
    Bob_shoots(A, C);

    assert(A == false);
    assert(C == !expected);

    cout << "Case passed ... \n" << endl;


    cout << "Case 3: Aaron alive, Charlie dead" << endl;
    cout << "Bob is shooting at Aaron" << endl;

    A = true;
    C = false;

    srand(2);
    result = rand() / (RAND_MAX + 1.0);
    expected = result < BOB_ACCURACY;

    srand(2);
    Bob_shoots(A, C);

    assert(C == false);
    assert(A == !expected);

    cout << "Case passed ... \n" << endl;
}


// Unit Testing 4
void test_Charlie_shoots(void) {
    cout << "\nUnit Testing 4: Function - Charlie_shoots()" << endl;

    cout << "Case 1: Aaron alive, Bob alive" << endl;
    cout << "Charlie is shooting at Bob" << endl;

    bool A = true;
    bool B = true;

    Charlie_shoots(A, B);

    assert(A == true);
    assert(B == false);

    cout << "Bob is dead." << endl;
    cout << "Case passed ... \n" << endl;


    cout << "Case 2: Aaron dead, Bob alive" << endl;
    cout << "Charlie is shooting at Bob" << endl;

    A = false;
    B = true;

    Charlie_shoots(A, B);

    assert(A == false);
    assert(B == false);

    cout << "Bob is dead." << endl;
    cout << "Case passed ... \n" << endl;


    cout << "Case 3: Aaron alive, Bob dead" << endl;
    cout << "Charlie is shooting at Aaron" << endl;

    A = true;
    B = false;

    Charlie_shoots(A, B);

    assert(A == false);
    assert(B == false);

    cout << "Aaron is dead." << endl;
    cout << "Case passed ... \n" << endl;
}


// Unit Testing 5
void test_Aaron_shoots2(void) {
    cout << "\nUnit Testing 5: Function - Aaron_shoots2()" << endl;

    cout << "Case 1: Bob alive, Charlie alive" << endl;
    cout << "Aaron intentionally misses his first shot" << endl;

    bool B = true;
    bool C = true;

    Aaron_shoots2(B, C);

    assert(B == true);
    assert(C == true);

    cout << "Both Bob and Charlie are alive." << endl;
    cout << "Case passed ... \n" << endl;


    cout << "Case 2: Bob dead, Charlie alive" << endl;
    cout << "Aaron is shooting at Charlie" << endl;

    B = false;
    C = true;

    srand(1);
    double result = rand() / (RAND_MAX + 1.0);
    bool expected = result < AARON_ACCURACY;

    srand(1);
    Aaron_shoots2(B, C);

    assert(B == false);
    assert(C == !expected);

    cout << "Case passed ... \n" << endl;


    cout << "Case 3: Bob alive, Charlie dead" << endl;
    cout << "Aaron is shooting at Bob" << endl;

    B = true;
    C = false;

    srand(1);
    result = rand() / (RAND_MAX + 1.0);
    expected = result < AARON_ACCURACY;

    srand(1);
    Aaron_shoots2(B, C);

    assert(C == false);
    assert(B == !expected);

    cout << "Case passed ... \n" << endl;
}

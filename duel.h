#ifndef DUEL_H
#define DUEL_H

// constants
const int TOTAL_RUNS = 10000;
const double AARON_ACCURACY = 1.0 / 3.0;
const double BOB_ACCURACY = 1.0 / 2.0;
const double CHARLIE_ACCURACY = 1.0;

// functions
bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive);
bool hit(double accuracy);
void Aaron_shoots1(bool& B_alive, bool& C_alive);
void Bob_shoots(bool& A_alive, bool& C_alive);
void Charlie_shoots(bool& A_alive, bool& B_alive);
void Aaron_shoots2(bool& B_alive, bool& C_alive);
char duel(bool strategy2);
int  run_strategy(bool strategy2);

// test drivers (defined in tests.cpp)
void test_at_least_two_alive(void);
void test_Aaron_shoots1(void);
void test_Bob_shoots(void);
void test_Charlie_shoots(void);
void test_Aaron_shoots2(void);

#endif
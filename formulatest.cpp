#include "formulatest.h"
#include "formula.h"
#include <QtTest/QtTest>

FormulaTest::FormulaTest(QObject *parent) : QObject(parent){
}

void FormulaTest::Test50() {
    QCOMPARE(0, Formula::formula(5, 0));
}
void FormulaTest::Test05() {
    QCOMPARE(0, Formula::formula(0, 5));
}
void FormulaTest::Test54() {
    QCOMPARE(10, Formula::formula(5, 4));
}
void FormulaTest::Test105() {
    QCOMPARE(25, Formula::formula(10, 5));
}
void FormulaTest::Test83() {
    QCOMPARE(12, Formula::formula(8,3));
}
void FormulaTest::Test67() {
    QCOMPARE(21, Formula::formula(6,7));
}
void FormulaTest::Test34() {
    QCOMPARE(6, Formula::formula(3,4));
}
void FormulaTest::Test00() {
    QCOMPARE(0, Formula::formula(0,0));
}

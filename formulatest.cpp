#include "formulatest.h"
#include "formula.h"
#include <QtTest/QtTest>

FormulaTest::FormulaTest(QObject *parent) : QObject(parent){
}

void FormulaTest::Test50() {
    QCOMPARE(0, Formula::formula(5, 0));
}

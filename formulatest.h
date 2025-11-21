#ifndef FORMULATEST_H
#define FORMULATEST_H

#include <QObject>
class FormulaTest: public QObject
{
    Q_OBJECT
public:
    explicit FormulaTest(QObject *parent = nullptr);
private slots:
    void Test50();
    void Test05();
    void Test54();
    void Test105();
    void Test83();
    void Test67();
    void Test34();
    void Test00();


signals:


};

#endif // FORMULATEST_H

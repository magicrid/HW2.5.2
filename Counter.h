#ifndef COUNTER_H
#define COUNTER_H

class Counter
{
private:
    int value{ 1 };

public:
    Counter() {}

    Counter(int initValue);

    void increment();

    void decrement();

    int getValue();

};

#endif
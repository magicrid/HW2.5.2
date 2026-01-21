#include <iostream>

#include "Counter.h"

Counter::Counter(int initValue)
{
    value = initValue;
}

void Counter::increment()
{
    value++;
}

void Counter::decrement()
{
    value--;
}

int Counter::getValue()
{
    return value;
}
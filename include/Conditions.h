#pragma once
#include <string>
#include "Table.h"



class Conditions
{
private:
    std::string condition;
public:
    Conditions(/* args */);

    bool conditionMatched(Table table, std::string condition);
};


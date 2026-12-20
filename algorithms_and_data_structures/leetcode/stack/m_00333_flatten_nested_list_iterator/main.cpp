#include <initializer_list>
#include <iostream>
#include <vector>
#include <stack>
#include "array.h"
#include "input.h"

using namespace std;

/**
 * // This is the interface that allows for creating nested lists.
 * // You should not implement it, or speculate about its implementation
 */
class NestedInteger
{
public:
    NestedInteger();
    NestedInteger(int value);
    // Convenience for writing nested input literally, e.g. {1, {4, {6}}}
    NestedInteger(initializer_list<NestedInteger> list);

    // Return true if this NestedInteger holds a single integer, rather than a nested list.
    bool isInteger() const;
    // Return the single integer that this NestedInteger holds, if it holds a single integer
    // The result is undefined if this NestedInteger holds a nested list
    int getInteger() const;
    // Return the nested list that this NestedInteger holds, if it holds a nested list
    // The result is undefined if this NestedInteger holds a single integer
    const vector<NestedInteger> &getList() const;

    void setInteger(int value);
    void add(const NestedInteger &nestedInteger);

private:
    bool integer = false;
    int value = 0;
    vector<NestedInteger> list;
};

NestedInteger::NestedInteger() {}

NestedInteger::NestedInteger(int value) : integer(true), value(value) {}

NestedInteger::NestedInteger(initializer_list<NestedInteger> list) : list(list) {}

bool NestedInteger::isInteger() const
{
    return integer;
}

int NestedInteger::getInteger() const
{
    return value;
}

const vector<NestedInteger> &NestedInteger::getList() const
{
    return list;
}

void NestedInteger::setInteger(int value)
{
    this->value = value;
    list.clear();
    integer = true;
}

void NestedInteger::add(const NestedInteger &nestedInteger)
{
    list.push_back(nestedInteger);
    integer = false;
}

class NestedIterator
{
public:
    NestedIterator(vector<NestedInteger> &nestedList)
    {
        begins.push(nestedList.begin());
        ends.push(nestedList.end());
    }

    int next()
    {
        auto result = begins.top()->getInteger();
        begins.top()++;
        return result;
    }

    bool hasNext()
    {
        while (begins.size())
        {
            if (begins.top() == ends.top())
            {
                begins.pop();
                ends.pop();
            }
            else
            {
                auto x = begins.top();
                if (x->isInteger())
                    return true;
                begins.top()++;
                begins.push(x->getList().begin());
                ends.push(x->getList().end());
            }
        }
        return false;
    }

private:
    stack<vector<NestedInteger>::const_iterator> begins, ends;
};

int main()
{
    vector<vector<NestedInteger>> groups = {
        {{1, 1}, 2, {1, 1}}, // [[1,1],2,[1,1]] -> [1,1,2,1,1]
        {1, {4, {6}}},       // [1,[4,[6]]] -> [1,4,6]
    };

    int group = getGroup();

    NestedIterator iterator(groups[group]);

    vector<int> result;
    while (iterator.hasNext())
    {
        result.push_back(iterator.next());
    }

    output(result);

    return 0;
}

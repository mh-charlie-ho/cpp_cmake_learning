#include <tutorial/add.hpp>

namespace tutorial
{
    add::add(float a, float b)
    {
        sum_ = a + b;
    }

    float add::result() const
    {
        return sum_;
    }
}

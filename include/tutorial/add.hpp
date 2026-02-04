#pragma once

namespace tutorial
{
    class add
    {
    public:
        add(float a, float b);

        float result() const;

    private:
        float sum_;
    };
}
#ifndef FACTORIAL_H
#define FACTORIAL_H

#include <vector>
#include <cstdint>
#include "exception.h"

namespace algorithms {

    class FactorialGenerator {
    public:
        static std::vector<uint64_t> generate(unsigned int n);
    };

} // namespace algorithms

#endif // FACTORIAL_H
#include "algorithms/factorial.h"
#include <limits>
#include <string>

namespace algorithms {
    std::vector<uint64_t> FactorialGenerator::generate(unsigned int n) {
        if (n == 0) {
            throw BadRequest("n must be >= 1");
        }
        const uint64_t MAX = std::numeric_limits<uint64_t>::max();
        std::vector<uint64_t> res;
        res.reserve(n);
        uint64_t curr = 1;
        for (unsigned i = 1; i <= n; ++i) {
            if (curr > MAX / i) {
                throw OverflowError("factorial overflow at i=" + std::to_string(i));
            }
            curr *= i;
            res.push_back(curr);
        }
        return res;
    }
} // namespace algorithms
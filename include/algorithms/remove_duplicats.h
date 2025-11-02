#ifndef REMOVE_DUPLICATS_H
#define REMOVE_DUPLICATS_H


#include <vector>
#include <unordered_set>

namespace algorithms {
    template<typename T>
    std::vector<T> removeDuplicates(const std::vector<T>& input) {
        std::vector<T> result;
        result.reserve(input.size());
        std::unordered_set<T> seen;
        for (const auto& item : input) {
            if (seen.insert(item).second) {
                result.push_back(item);
            }
        }
        return result;
    }
} // namespace algorithms
#endif // REMOVE_DUPLICATS_H
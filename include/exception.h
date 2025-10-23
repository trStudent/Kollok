#ifndef EXCEPTION_H
#define EXCEPTION_H
#include <stdexcept>
#include <string>

struct BadRequest : public std::runtime_error {
    explicit BadRequest(const std::string& msg) : std::runtime_error(msg) {}
};

struct OverflowError : public std::runtime_error {
    explicit OverflowError(const std::string& msg) : std::runtime_error(msg) {}
};

#endif // EXCEPTION_H
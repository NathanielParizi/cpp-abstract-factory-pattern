#pragma once

#include <string>
#include <functional>

namespace example {

struct Button { std::function<std::string()> draw; };
struct Checkbox { std::function<std::string()> draw; };
struct Theme {
    virtual Button button() const = 0;
    virtual Checkbox checkbox() const = 0;
    virtual ~Theme() = default;
};
struct Light : Theme {
    Button button() const override { return {[] { return "light button"; }}; }
    Checkbox checkbox() const override { return {[] { return "light checkbox"; }}; }
};
struct Dark : Theme {
    Button button() const override { return {[] { return "dark button"; }}; }
    Checkbox checkbox() const override { return {[] { return "dark checkbox"; }}; }
};
inline std::string form(const Theme& theme) {
    return theme.button().draw() + ", " + theme.checkbox().draw();
}

} // namespace example

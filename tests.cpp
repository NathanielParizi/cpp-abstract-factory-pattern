#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    assert(form(Light{}) == "light button, light checkbox");
    assert(form(Dark{}) == "dark button, dark checkbox");
}

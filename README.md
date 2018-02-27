# Abstract Factory in C++

**Pattern type:** Creational (GoF).

A theme creates a matching button and checkbox for a form.

## Design tradeoff

Adding a theme leaves the form unchanged. Adding a new product requires updating each theme.

## Big O complexity

Rendering the two fixed-size widgets costs O(1) time and space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
dark button, dark checkbox
```

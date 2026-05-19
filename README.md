# BehaviorDemo

A small C++ project exploring lambda functions and runtime behavior injection.

The goal of this project is to develop a concrete mental model for how lambdas can be used as customizable behavior attached to object instances.

Rather than focusing on syntax alone, this project demonstrates how modern C++ lambdas enable:

- Runtime behavior assignment
- Callback systems
- Strategy-style behavior injection
- Event-driven architecture
- Function objects
- Dynamic object behavior

---

# Overview

The project defines a simple `Robot` class.

Each robot instance can be assigned a different behavior using lambda functions.

Example:

```cpp
rover.setBehavior(...)
sentry.setBehavior(...)
```

Even though both objects are instances of the same class, they behave differently because each object stores its own callable function.

---

# Project Structure

```text
BehaviorDemo/
├── include/
│   └── Robot.hpp
│
├── src/
│   └── main.cpp
│
├── Makefile
└── README.md
```

---

# Core Concept

The class stores a lambda using:

```cpp
std::function<void()>
```

Meaning:

```text
"A callable object that takes no arguments and returns nothing."
```

This allows the class to store:

- Lambdas
- Function pointers
- Functors
- Bound member functions

---

# Example

```cpp
rover.setBehavior([&]()
{
    std::cout
        << rover.getName()
        << " explores terrain\n";
});
```

---

# Lambda Capture

The lambda capture section:

```cpp
[&]
```

means:

```text
Capture surrounding variables by reference.
```

This allows the lambda to access variables from the surrounding scope.

---

# Build

## Requirements

- Linux
- g++
- make

---

## Compile

```bash
make
```

---

## Run

```bash
./behaviordemo
```

---

# Example Output

```text
Rover explores terrain
Sentry scans for threats
```

---

# Why This Exists

This project was created as a focused exercise to better understand modern C++ lambdas beyond simple inline syntax examples.

The intent is to understand lambdas as:

```text
runtime-attached behavior
```

rather than merely anonymous functions.

This concept appears throughout modern software systems including:

- GUI frameworks
- Event systems
- Robotics
- Async systems
- Game engines
- Callback architectures
- State machines
- Task dispatchers

---

# Future Ideas

- Parameterized lambdas
- Lambda captures by value
- Timed behaviors
- Event callbacks
- State-machine actions
- Thread worker lambdas
- Queued task systems
- Observer pattern demos

---

# License

MIT License

Experiment freely.
Break things intentionally.
Learn by building.
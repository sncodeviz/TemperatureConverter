# C++ Temperature Converter

A simple, menu-driven C++ application that converts temperatures between Celsius, Fahrenheit, and Kelvin.

## Features
- Six temperature conversion options.
- Interactive command-line interface.
- Input validation and error handling.
- Absolute-zero temperature validation.
- Results formatted to two decimal places.

## Application Preview

![Temperature Converter Demo](temperature-converter-demo.png)

## Technologies
- C++
- C++17
- Apple Clang
- Visual Studio Code

## Project Structure
```text
TemperatureConverter/
├── include/
│   └── TemperatureConverter.h
├── src/
│   ├── main.cpp
│   └── TemperatureConverter.cpp
├── README.md
└── .gitignore
```

## OOP Concepts
- **Encapsulation:** Private temperature attribute.
- **Constructors:** Initialize converter objects.
- **Member Functions:** Perform temperature conversions.
- **Abstraction:** Separates conversion logic from user interaction.
- **Modularity:** Organized header and implementation files.

## Compile & Run
```bash
clang++ -std=c++17 -Wall -Wextra -Iinclude src/main.cpp src/TemperatureConverter.cpp -o TemperatureConverter
./TemperatureConverter
```

## Purpose
A small portfolio project demonstrating C++ fundamentals, object-oriented programming, and modular software design.

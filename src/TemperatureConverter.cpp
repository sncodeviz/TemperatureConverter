
#include "TemperatureConverter.h"

// Constructor: initializes the temperature attribute
TemperatureConverter::TemperatureConverter(double temp) {
    temperature = temp;
}

// Celsius to Fahrenheit
double TemperatureConverter::celsiusToFahrenheit() {
    return (temperature * 9.0 / 5.0) + 32.0;
}

// Fahrenheit to Celsius
double TemperatureConverter::fahrenheitToCelsius() {
    return (temperature - 32.0) * 5.0 / 9.0;
}

// Celsius to Kelvin
double TemperatureConverter::celsiusToKelvin() {
    return temperature + 273.15;
}

// Kelvin to Celsius
double TemperatureConverter::kelvinToCelsius() {
    return temperature - 273.15;
}

// Fahrenheit to Kelvin
double TemperatureConverter::fahrenheitToKelvin() {
    return (temperature - 32.0) * 5.0 / 9.0 + 273.15;
}

// Kelvin to Fahrenheit
double TemperatureConverter::kelvinToFahrenheit() {
    return (temperature - 273.15) * 9.0 / 5.0 + 32.0;
}

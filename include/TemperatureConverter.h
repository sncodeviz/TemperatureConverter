
#ifndef TEMPERATURE_CONVERTER_H
#define TEMPERATURE_CONVERTER_H

class TemperatureConverter {

private:
    double temperature;

public:
    // Constructor
    TemperatureConverter(double temp);

    // Temperature conversion methods
    double celsiusToFahrenheit();
    double fahrenheitToCelsius();

    double celsiusToKelvin();
    double kelvinToCelsius();

    double fahrenheitToKelvin();
    double kelvinToFahrenheit();
};

#endif

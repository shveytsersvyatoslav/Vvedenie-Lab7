#include <iostream>
#include "Weather.h"
#include "Service.h"
#include "XmlService.h"
#include "JsonService.h"
    int main()
{
    JsonService js;
    Weather w = js.getWeather("weather.json");
    XmlService xs;
    Weather w = xs.getWeather("weather.xml");
}
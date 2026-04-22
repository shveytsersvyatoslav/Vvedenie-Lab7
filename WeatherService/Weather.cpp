#include "Weather.h"

Weather::Weather(std::string city,double lon,double lat,double temperature,std::string weather,double windSpeed,int clouds):
	city(city),lon(lon),lat(lat),temperature(temperature),weather(weather),windSpeed(windSpeed),clouds(clouds){}

void Weather::printWeather()
{
	std::cout << "City: " << this->city << std::endl;
	std::cout << "Lon: " << this->lon << std::endl;
	std::cout << "Lat: " << this->lat << std::endl;
	std::cout << "Temperature: " << this->temperature << std::endl;
	std::cout << "Weather: " << this->weather << std::endl;
	std::cout << "windSpeed: " << this->windSpeed << std::endl;
	std::cout << "Clouds: " << this->clouds << std::endl;
}

#pragma once
#include "Weather.h"
#include "Service.h"
#include <fstream>
#include "json.hpp"
#include <stdexcept>
class JsonService : public Service
{
public:
	virtual Weather getWeather(std::string s) override;
	virtual ~JsonService() {};
};


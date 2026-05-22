#ifndef AIRCONDITIONING_HPP
#define AIRCONDITIONING_HPP

#include "device.hpp"
#include <string>

using namespace std;

//Derived(inherited) class called "AirConditioning" from base class "Device"
class AirConditioning : public Device
{

private:
	//To store target temperature
	double temp;

public:

	//Constructor
	AirConditioning(int id, string name, string brand, double temp);

	// Functions to control temperature values
	void setTemperature(double temperature);
	double getTemperature();

	//Functions overridden from "Device" to handle functionality in "AirConditioning"
	void interactionEvent() override;
	void viewInfo() override;

};

#endif // !AIRCONDITIONING_HPP

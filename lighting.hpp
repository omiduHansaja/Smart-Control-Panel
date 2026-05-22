#ifndef LIGHTING_HPP
#define LIGHTING_HPP

#include "device.hpp"
#include <string>

using namespace std;

//"Lighting" class inherits(derived) from device
class Lighting : public Device
{

private:

	//Stores brightness level
	int brightnessLevel;

public:
	//Constructor
	Lighting(int id, string name, string brand, int brightness);


	void setBrightness(int level);

	int getBrightness();

	//Functions overridden from "Device" to handle functionality in "Lighting"
	void interactionEvent() override;
	void viewInfo() override;

};
#endif // !LIGHTING_HPP

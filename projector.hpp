#ifndef PROJECTOR_HPP
#define PROJECTOR_HPP

#include "device.hpp"
#include <string>

using namespace std;

//Class called "Projector" that is inherited from the base class "Device"
class Projector : public Device {

private:
	string inputType;
	int brightnessLevel;

public:

	//Constructor 
	Projector(int id, string name, string brand, string input, int brightness);

	//Getter functions
	string getInputType();
	int getBrightness();

	//Setter functions
	void setInputType(string input);
	void setBrightness(int level);

	//Functions overridden from "Device" to handle functionality in "Projector"
	void interactionEvent() override;
	void viewInfo() override;
};
#endif // !PROJECTOR_HPP

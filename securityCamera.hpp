#ifndef SECURITYCAMERA_HPP
#define SECURITYCAMERA_HPP

//Includes the base "device" class
#include "device.hpp"
#include <string>

using namespace std;

//Class called "SecurityCamera" that is inherited from the base class "Device"
class SecurityCamera : public Device {
private:
	string cameraQuality; //To store camera qualities
	string powerSupply; //To store types of power supplies

public:
	//Constructor
	SecurityCamera(int id, string name, string brand,
		string quality, string power);

	//Functions overridden from "Device" to handle functionality in "SecurityCamera"
	void interactionEvent() override;
	void viewInfo() override;
};

#endif // !SECURITYCAMERA_HPP

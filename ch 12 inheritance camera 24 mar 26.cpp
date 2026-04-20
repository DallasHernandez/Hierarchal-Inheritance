#include <iostream>
#include <string>
using namespace std;


class Camera
{
	public:
	double camera_megapixels;
};

class MusicPlayer
{
public:
	double speaker_power;
};

class Smartphone : public Camera, public MusicPlayer
{
public:
	string brand_name;

};
int main()
{
	Smartphone phone_object;
	getline(cin, phone_object.brand_name);
	cin >> phone_object.speaker_power;
	cin >> phone_object.camera_megapixels;

	cout << "Phone Brand: " << phone_object.brand_name << endl;
	cout << "Phone Speaker: " << phone_object.speaker_power << endl;
	cout << "Phone Camerea (in Megapixels): " << phone_object.camera_megapixels << endl;

	return 0;







}


#include <string>
using namespace std;

class RoboticArm{
	private:
		double x;
		double y;
		double z;
		bool suj;
	public:
		RoboticArm(double x,double y,double z,bool suj);
		double getx();
		double gety();
		double getz();
		bool getsuj();
};


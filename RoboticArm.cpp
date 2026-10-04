#include <iostream>
#include "RoboticArm.h"
using namespace std;

RoboticArm(double x,double y,double z,bool suj){
	this -> x = x;
	this->y=y;
	this->z=z;
	this->suj=suj;
}

double getx(){
	return x;
}

double gety(){
	return y;
}

double getz(){
	return z;
}

bool getsuj(){
	return suj;
}

void grab(){
	suj=true;
}

void release(){
	suj=false;
}

void move(double x2,double y2,double z2){
	x=x2;
	y=y2;
	z=z2;
}

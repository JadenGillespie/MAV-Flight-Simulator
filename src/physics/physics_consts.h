
#ifndef PHYSICS_CONSTS_H
#define PHYSICS_CONSTS_H


#include <math.h>
#include "graphics_shape.h"

#ifndef _USE_MATH_DEFINES
#define _USE_MATH_DEFINES 
#endif

//useful constants 
#define g 9.81 
#define e M_E
#define pi M_PI

//temporarily defined for testing
#define density 1000.0
#define Cd 0.05 //dimensionless
#define mass 40.0
#define area_frontal 0.2

#define wing_planform 1.0 //m^2
#define wing_chord 0.30 //m
#define prop_area 0.30 //m^2
#define Cprop 0.75 //dimensionless
#define Cl 0.75 //dimensionless
#endif
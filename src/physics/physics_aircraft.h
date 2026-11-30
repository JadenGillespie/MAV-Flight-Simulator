#ifndef PHYSICS_AIRCRAFT_H_
#define PHYSICS_AIRCRAFT_H_

#include "graphics_shape.h"

void init_aircraft (vec3_t init_pos, vec3_t init_vel, vec3_t *position, vec3_t *velocity);
void update_aircraft (vec3_t *position, vec3_t *velocity, vec3_t *acceleration, const double time_inc, const double pitch_angle);
//temporarily defined in 2D until vec2 becomes vec3 

#endif
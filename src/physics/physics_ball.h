#ifndef PHYSICS_BALL_H_
#define PHYSICS_BALL_H_

#include "graphics_shape.h"

//Gravity and Drag are coupled and must be considered simaltenously. Only y dir considered
void gravdrag_ball (vec2_t *position, vec2_t *velocity, vec2_t *acceleration, const double time_inc);
void gravdrag_ode_ball (vec2_t *position, vec2_t *prev_position, vec2_t *velocity, vec2_t *acceleration, const double time_inc);
//temporarily not delcared as static as to test the fucntions directly in physics_test.c

void init_physics_ball (vec2_t init_pos, vec2_t init_vel, vec2_t *position, vec2_t *velocity);
void update_forces_ball (vec2_t *position, vec2_t *velocity, vec2_t *acceleration, const double time_inc);

#endif



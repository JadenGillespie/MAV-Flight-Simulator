#include "physics_consts.h"
#include "physics_aircraft.h"


void init_aircraft (vec3_t init_pos, vec3_t init_vel, vec3_t *position, vec3_t *velocity) {

    *position = init_pos;
    *velocity = init_vel;
}

void update_aircraft (vec3_t *position, vec3_t *velocity, vec3_t *acceleration, const double time_inc, const double pitch_angle) { //considering only longitudinal forces, no wind 

    const double constant_x = density / (2 * mass * cos(pitch_angle)) * (prop_area * Cprop + wing_planform * Cd + tan(pitch_angle) * wing_planform * Cl);
    const double constant_z = density / (2* mass * sin(pitch_angle)) * (prop_area * Cprop + wing_planform * Cd - wing_planform * Cl / tan(pitch_angle) );
}
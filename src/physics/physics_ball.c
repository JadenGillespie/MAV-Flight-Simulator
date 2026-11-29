#include "physics_ball.h"
#include "physics_consts.h"


void init_physics_ball (vec2_t init_pos, vec2_t init_vel, vec2_t *position, vec2_t *velocity) {

    *position = init_pos; 
    *velocity = init_vel;

}


void update_forces_ball (vec2_t *position, vec2_t *velocity, vec2_t *acceleration, const double time_inc) { 

    const vec2_t a0 = *acceleration; 
    const vec2_t v0 = *velocity; 
    const vec2_t p0 = *position; 

}

//stopped passing v0, p0 initial conditions for efficiency. Will require a intialzer funciton for position and velocity

void gravdrag_ball (vec2_t *position, vec2_t *velocity, vec2_t *acceleration, const double time_inc) { 

    static const double k = Cd * density * area_frontal / (2.0 * mass); 
    double boundary_vel = 1.0 / (2.0 * sqrt (g * k) ) * log ( (sqrt(g) + sqrt(k) * velocity -> y) / (sqrt(g) - sqrt(k) * velocity -> y) ) ;
    double time_function = exp(2.0 * sqrt(g * k) * (time_inc + boundary_vel) ); 
    double boundary_pos = position -> y - 1 / k * log (exp (2 * sqrt (g * k) * boundary_vel) + 1); 

    velocity -> y = (time_function - 1.0) / (time_function + 1.0) * sqrt(g/k);
    // considering only velocity in downward direction for testing

    position -> y = 1 / k * log (time_function + 1) - time_inc * sqrt (g / k) + boundary_pos;
    // considering only position in downward direction for testing
}


void gravdrag_ode_ball (vec2_t *position, vec2_t *prev_position, vec2_t *velocity, vec2_t *acceleration, const double time_inc) { //to evaluate position will require the previous position state as well as the current

    static const double k = Cd * density * area_frontal / (2.0 * mass); //temporarily defined twice for testing, will want this to be local only to the function

    velocity -> y = (-1.0 + sqrt( 1.0 + 4.0 * k * time_inc * (time_inc * g + velocity -> y) ) ) / (2.0 * k * time_inc); 
    // considering only y-dir for testing purposes 

    position -> y = velocity -> y * time_inc + position -> y; 
    // Considering only y-dit for testing

}

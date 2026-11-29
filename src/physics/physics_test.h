#ifndef PHYSICS_TEST_H
#define PHYSICS_TEST_H


#define ARR_LEN 300

static const double time_inc = 1.0 / 60.0; //   1 /refresh rate
static const char *path_vel_true  = "./test/test_logs/velocity_true.dat"; //cwd is the MAV-Flight-Simulator repo
static const char *path_vel_ode = "./test/test_logs/velocity_ode.dat";
static const char *path_pos_true = "./test/test_logs/position_true.dat"; 
static const char *path_pos_ode = "./test/test_logs/position_ode.dat";

void test (void); 

#endif 
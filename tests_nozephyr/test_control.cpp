/* Test PI control code */

#include <cstdio>
#include "pid.h"
#include <control_factory.h>

bool test_pi_current() {
    bool success=true;
    printf("PI current control test...\n");

    static const float32_t Ts = 100.e-6F;
    static const float32_t V_DC = 30; // DC voltage supplied, assumed, V
    static float32_t Id_ref = 1.0; // Id current reference
    static float32_t Id = 0.0; // Id current measurement
    static float32_t Vi_d=-99; // control output
    const float32_t Vg_ff = 0; // Feedforward grid voltage amplitude: none when islanded R load

    const float32_t Tc_current = 5e-3; // closed loop time constant, s
    const float32_t Lfilter = 630e-6; // H
    const float32_t Rload = 10; // Ohms
    const float32_t kp_current = Lfilter/Tc_current;
    // const float32_t Ti_current = 4*Tc_current; // for L filter connected to grid
    const float32_t Ti_current = Lfilter/Rload; // for RL load, assuming  L/R < 4*Tc_current
    static Pid pi_current;

    // Controller setup
    pi_current = controlLibFactory.pid(Ts, kp_current, Ti_current, 0.0, 0.0, -V_DC-Vg_ff, V_DC-Vg_ff);
    // Compute
    Vi_d = pi_current.calculateWithReturn(Id_ref, Id) + Vg_ff;
    printf("Vi_d = %.3f V\n", Vi_d);

    success &= (Vi_d>0);

    if (success) {
        printf("-> SUCCESS\n");
    } else {
        printf("-> FAILED\n");
    }
    return success;
}

int main(void) {
    printf("Control library test...\n");

    bool success=true;
    success &= test_pi_current();

    if (success) {
        printf("GLOBAL SUCCESS\n");
    } else {
        printf("GLOBAL FAILED\n");
    }

}
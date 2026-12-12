#include "../src/isa_atmosphere.h"
#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

static int approx_eq(double actual, double expected, double rel_tol) {
    double scale = fabs(expected) > 1.0 ? fabs(expected) : 1.0;
    return fabs(actual - expected) <= rel_tol * scale;
}

int main(void) {
    double below_eps = -1.0;
    double above_eps = -1.0;
    probe_machine_epsilon(&below_eps, &above_eps);
    assert(below_eps == 0.0);
    assert(above_eps > 0.0);

    AtmosphereState s;
    assert(isa_atmosphere(0.0, &s) == ALT_OK);
    assert(approx_eq(s.temperature_k, 288.15, 1e-9));
    assert(approx_eq(s.pressure_pa, 101325.0, 1e-9));
    assert(approx_eq(s.density_kg_m3, 1.2250, 1e-4));
    assert(approx_eq(s.speed_of_sound_mps, 340.294, 1e-4));

    assert(isa_atmosphere(11000.0, &s) == ALT_OK);
    assert(approx_eq(s.temperature_k, 216.65, 1e-9));
    assert(approx_eq(s.pressure_pa, 22632.06, 1e-4));

    assert(isa_atmosphere(20000.0, &s) == ALT_OK);
    assert(approx_eq(s.temperature_k, 216.65, 1e-9));
    assert(approx_eq(s.pressure_pa, 5474.89, 1e-4));

    assert(isa_atmosphere(32000.0, &s) == ALT_OK);
    assert(approx_eq(s.temperature_k, 228.65, 1e-9));
    assert(approx_eq(s.pressure_pa, 868.019, 1e-3));

    assert(isa_atmosphere(0.0, NULL) == ALT_ERR_NULL);
    assert(isa_atmosphere(-0.001, &s) == ALT_ERR_OUT_OF_BOUNDS);
    assert(isa_atmosphere(85000.1, &s) == ALT_ERR_OUT_OF_BOUNDS);
    assert(isa_atmosphere((double)NAN, &s) == ALT_ERR_NON_FINITE);
    assert(isa_atmosphere((double)INFINITY, &s) == ALT_ERR_NON_FINITE);
    assert(isa_atmosphere(-(double)INFINITY, &s) == ALT_ERR_NON_FINITE);

    printf("C17 Day 01: ALL TESTS PASSED\n");
    return 0;
}

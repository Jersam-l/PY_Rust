#include "../src/isa_atmosphere.hpp"
#include <cassert>
#include <cmath>
#include <iostream>
#include <limits>
#include <stdexcept>

namespace {
bool approx_eq(double actual, double expected, double rel_tol) {
    const double scale = std::max(std::abs(expected), 1.0);
    return std::abs(actual - expected) <= rel_tol * scale;
}

template <typename Fn>
void assert_throws_invalid(Fn&& fn) {
    bool threw = false;
    try {
        fn();
    } catch (const std::invalid_argument&) {
        threw = true;
    }
    assert(threw);
}
} // namespace

int main() {
    const auto [below_eps, above_eps] = aero::probe_machine_epsilon();
    assert(below_eps == 0.0);
    assert(above_eps > 0.0);

    const auto s0 = aero::isa_atmosphere(0.0);
    assert(approx_eq(s0.temperature_k, 288.15, 1e-9));
    assert(approx_eq(s0.pressure_pa, 101325.0, 1e-9));
    assert(approx_eq(s0.density_kg_m3, 1.2250, 1e-4));
    assert(approx_eq(s0.speed_of_sound_mps, 340.294, 1e-4));

    const auto s11 = aero::isa_atmosphere(11000.0);
    assert(approx_eq(s11.temperature_k, 216.65, 1e-9));
    assert(approx_eq(s11.pressure_pa, 22632.06, 1e-4));

    const auto s20 = aero::isa_atmosphere(20000.0);
    assert(approx_eq(s20.temperature_k, 216.65, 1e-9));
    assert(approx_eq(s20.pressure_pa, 5474.89, 1e-4));

    const auto s32 = aero::isa_atmosphere(32000.0);
    assert(approx_eq(s32.temperature_k, 228.65, 1e-9));
    assert(approx_eq(s32.pressure_pa, 868.019, 1e-3));

    assert_throws_invalid([] { aero::isa_atmosphere(-0.001); });
    assert_throws_invalid([] { aero::isa_atmosphere(85000.1); });
    assert_throws_invalid([] { aero::isa_atmosphere(std::numeric_limits<double>::quiet_NaN()); });
    assert_throws_invalid([] { aero::isa_atmosphere(std::numeric_limits<double>::infinity()); });
    assert_throws_invalid([] { aero::isa_atmosphere(-std::numeric_limits<double>::infinity()); });

    std::cout << "C++20 Day 01: ALL TESTS PASSED\n";
    return 0;
}

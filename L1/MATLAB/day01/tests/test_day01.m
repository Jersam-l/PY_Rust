% Verification suite for L1-D01-M01 (run via: matlab -batch "run('L1/MATLAB/day01/tests/test_day01.m')")
this_dir = fileparts(mfilename('fullpath'));
addpath(fullfile(this_dir, '..', 'src'));

approx_eq = @(actual, expected, rel_tol) abs(actual - expected) <= rel_tol * max(abs(expected), 1.0);

[below_eps, above_eps] = probe_machine_epsilon();
assert(below_eps == 0.0, 'Expected (1 + 1e-16) - 1 == 0');
assert(above_eps > 0.0, 'Expected (1 + 1e-15) - 1 > 0');

s0 = isa_atmosphere(0.0);
assert(approx_eq(s0.temperature_k, 288.15, 1e-9));
assert(approx_eq(s0.pressure_pa, 101325.0, 1e-9));
assert(approx_eq(s0.density_kg_m3, 1.2250, 1e-4));
assert(approx_eq(s0.speed_of_sound_mps, 340.294, 1e-4));

s11 = isa_atmosphere(11000.0);
assert(approx_eq(s11.temperature_k, 216.65, 1e-9));
assert(approx_eq(s11.pressure_pa, 22632.06, 1e-4));

s20 = isa_atmosphere(20000.0);
assert(approx_eq(s20.temperature_k, 216.65, 1e-9));
assert(approx_eq(s20.pressure_pa, 5474.89, 1e-4));

s32 = isa_atmosphere(32000.0);
assert(approx_eq(s32.temperature_k, 228.65, 1e-9));
assert(approx_eq(s32.pressure_pa, 868.019, 1e-3));

bad_alts = [-0.001, -100.0, 85000.1, NaN, Inf, -Inf];
for k = 1:numel(bad_alts)
    threw = false;
    try
        isa_atmosphere(bad_alts(k));
    catch
        threw = true;
    end
    assert(threw, 'Expected error for invalid altitude');
end

disp('MATLAB Day 01: ALL TESTS PASSED');

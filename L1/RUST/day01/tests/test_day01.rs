use day01::{isa_atmosphere, probe_machine_epsilon, AltitudeError, AtmosphereState};

fn approx_eq(actual: f64, expected: f64, rel_tol: f64) -> bool {
    (actual - expected).abs() <= rel_tol * expected.abs().max(1.0)
}

#[test]
fn test_ieee754_machine_epsilon_cliff() {
    let (below_eps, above_eps) = probe_machine_epsilon();
    assert_eq!(below_eps, 0.0);
    assert!(above_eps > 0.0);
}

#[test]
fn test_sea_level_standard() {
    let s: AtmosphereState = isa_atmosphere(0.0).expect("sea level must succeed");
    assert!(approx_eq(s.temperature_k, 288.15, 1e-9));
    assert!(approx_eq(s.pressure_pa, 101325.0, 1e-9));
    assert!(approx_eq(s.density_kg_m3, 1.2250, 1e-4));
    assert!(approx_eq(s.speed_of_sound_mps, 340.294, 1e-4));
}

#[test]
fn test_tropopause_11km() {
    let s = isa_atmosphere(11_000.0).expect("11 km must succeed");
    assert!(approx_eq(s.temperature_k, 216.65, 1e-9));
    assert!(approx_eq(s.pressure_pa, 22632.06, 1e-4));
}

#[test]
fn test_lower_stratosphere_20km() {
    let s = isa_atmosphere(20_000.0).expect("20 km must succeed");
    assert!(approx_eq(s.temperature_k, 216.65, 1e-9));
    assert!(approx_eq(s.pressure_pa, 5474.89, 1e-4));
}

#[test]
fn test_upper_stratosphere_32km() {
    let s = isa_atmosphere(32_000.0).expect("32 km must succeed");
    assert!(approx_eq(s.temperature_k, 228.65, 1e-9));
    assert!(approx_eq(s.pressure_pa, 868.019, 1e-3));
}

#[test]
fn test_adversarial_invalid_altitudes() {
    assert_eq!(isa_atmosphere(-0.001), Err(AltitudeError::OutOfBounds));
    assert_eq!(isa_atmosphere(85_000.1), Err(AltitudeError::OutOfBounds));
    assert_eq!(isa_atmosphere(f64::NAN), Err(AltitudeError::NonFinite));
    assert_eq!(isa_atmosphere(f64::INFINITY), Err(AltitudeError::NonFinite));
    assert_eq!(isa_atmosphere(f64::NEG_INFINITY), Err(AltitudeError::NonFinite));
}

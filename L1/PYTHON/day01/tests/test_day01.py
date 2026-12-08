"""Verification suite for L1-D01-T01 (tests public contract only — zero architectural spoilers)."""

import math
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from src.isa_atmosphere import isa_atmosphere, probe_machine_epsilon


def test_ieee754_machine_epsilon_cliff() -> None:
    below_eps, above_eps = probe_machine_epsilon()
    assert below_eps == 0.0
    assert above_eps > 0.0


def test_sea_level_standard() -> None:
    state = isa_atmosphere(0.0)
    assert math.isclose(state.temperature_k, 288.15, rel_tol=1e-9)
    assert math.isclose(state.pressure_pa, 101325.0, rel_tol=1e-9)
    assert math.isclose(state.density_kg_m3, 1.2250, rel_tol=1e-4)
    assert math.isclose(state.speed_of_sound_mps, 340.294, rel_tol=1e-4)


def test_tropopause_11km() -> None:
    state = isa_atmosphere(11000.0)
    assert math.isclose(state.temperature_k, 216.65, rel_tol=1e-9)
    assert math.isclose(state.pressure_pa, 22632.06, rel_tol=1e-4)
    assert math.isclose(state.density_kg_m3, 0.363918, rel_tol=1e-4)


def test_lower_stratosphere_20km() -> None:
    state = isa_atmosphere(20000.0)
    assert math.isclose(state.temperature_k, 216.65, rel_tol=1e-9)
    assert math.isclose(state.pressure_pa, 5474.89, rel_tol=1e-4)


def test_upper_stratosphere_32km() -> None:
    state = isa_atmosphere(32000.0)
    assert math.isclose(state.temperature_k, 228.65, rel_tol=1e-9)
    assert math.isclose(state.pressure_pa, 868.019, rel_tol=1e-3)


def test_layer_boundary_continuity() -> None:
    below_11k = isa_atmosphere(10999.999)
    at_11k = isa_atmosphere(11000.0)
    above_11k = isa_atmosphere(11000.001)
    assert math.isclose(below_11k.pressure_pa, at_11k.pressure_pa, rel_tol=1e-5)
    assert math.isclose(above_11k.pressure_pa, at_11k.pressure_pa, rel_tol=1e-5)


@pytest.mark.parametrize(
    "bad_alt",
    [-0.001, -100.0, 85000.1, float("nan"), float("inf"), float("-inf")],
)
def test_adversarial_invalid_altitudes(bad_alt: float) -> None:
    with pytest.raises(ValueError):
        isa_atmosphere(bad_alt)

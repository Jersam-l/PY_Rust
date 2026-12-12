import math as m
from dataclasses import dataclass

@dataclass(frozen=True, slots=True)
class AtmosphereState:
	density_kg_m3 : float
	temperature_k : float
	pressure_pa : float
	speed_of_sound_mps : float


#without dataclass
#class AtmosphereState
#	def __init__(self, density_kg_m3: float, temperature_k: float, pressure_pa: float, speed_of_sound_mps: float):
#		self.density_kg_m3= density_kg_m3
#		self.temperature_k= temperature_k
#		self.pressure_pa= pressure_pa
#		self.speed_of_sound_mps= speed_of_sound_mps


#constants
g_not =9.80665
r=287.05287
gamma=1.4
t_not=288.15
p_not=101325.0

t_1=t_not+(-0.0065)*11000.0
p_1=p_not*(t_1/t_not)**(-g_not/(-0.0065*r))
p_2=p_1*m.exp(-g_not*(20000.0-11000.0)/(r*t_1))
LAYERS=((0.0,11000.0,t_not,p_not,-0.0065),(11000.0,20000.0,t_1,p_1,0.0),(20000.0,32000.0,t_1,p_2,0.001))

def probe_machine_epsilon () -> tuple[float,float]:
	first_eps = (1.0+1e-16)-1.0
	second_eps = (1.0+1e-15)-1.0
	return first_eps , second_eps

def isa_atmosphere (altitude:float) -> AtmosphereState:
	if not m.isfinite(altitude) or altitude<0.0 or altitude>32000.0:
		raise ValueError("Altitude must be finite and in [0, 32000] m")
	for h_base,h_top,t_base,p_base,lapse in LAYERS:
		if h_base<=altitude<=h_top:
			t=t_base+lapse*(altitude-h_base)
			if lapse==0.0:
				p=p_base*m.exp(-g_not*(altitude-h_base)/(r*t_base))
			else:
				p=p_base*(t/t_base)**(-g_not/(lapse*r))
			rho=p/(r*t)
			a=m.sqrt(gamma*r*t)
			return AtmosphereState(rho ,t ,p ,a)
	raise ValueError("Altitude out of layer bounds")





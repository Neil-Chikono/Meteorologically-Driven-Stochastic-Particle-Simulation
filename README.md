<img width="2164" height="1312" alt="Screenshot 2026-12-03 at 03 18 30" src="https://github.com/user-attachments/assets/2c3aad97-f8af-46e8-9120-1d3676dea323" />
Meteorologically-Driven-Stochastic-Particle-Simulation-
<p> </p>


Here a hardware controlled Monte Carlo simulation of brownian motion. The system simulates the movement of 10,000 particles, with two physical potentiometers controlling the scale at which the weather can influence time-dependent drift and volatility. Instead of regenerating trajectories the simulation retains its historical state letting the user influence future particle movements without altering their past. A real-time statistical analysis layer calculates empirical mean, variance and standard deviation, alongside theoretical predictions that accumulate as the mathematical parameters change.I used Python, Numpy, MATLAB to handle numerical analysis and produce a real time visualisation of the project.

Weather data from the Open-Metro API is then displayed under the simulation.These are successive API forecast samples rather than continuously refreshed live weather measurements.

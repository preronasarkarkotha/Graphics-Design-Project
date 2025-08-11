🌅 Mawa View Point – OpenGL Animation

 📖 Overview
Mawa View Point is a C++ OpenGL graphics project that presents a scenic animated landscape in a mixed 2D–3D style.  

It offers both Day and Night modes, each with unique environmental changes. The scene comes alive with rivers, bridges, moving vehicles, ships, boats, birds, clouds, the sun, moon, stars, and many other details.  

The project demonstrates techniques in animation handling, object rendering, and user interaction with OpenGL and GLUT.

✨ Key Features
- Day and Night mode toggle for realistic time-of-day transitions  
- Animated skies with moving clouds, flying birds, sun, moon, and twinkling stars  
- Vehicles including road cars and bridge traffic with rotating wheels  
- Water-based animation such as sailing boats, ships, and wave effects  
- Scenic landmarks like trees, benches, restaurant, lamps, lighthouse, and bridge pillars  
- Smooth, realistic object movement using OpenGL transformations and GLUT timers  
- Mouse control for adjusting bird flight speed  
- Keyboard control for switching between day and night

 🛠 Technology Stack
- Language: C++  
- Graphics Libraries: OpenGL, GLUT, GLU  
- Recommended IDE: Code::Blocks or Visual Studio with OpenGL configured  
- Platform: Cross-platform (Windows and Linux)

 🎨 Objects in the Scene
The environment includes a variety of elements, such as:
Robot, Car Wheels, Bridge Cars, River Boats, Ships, Restaurant, Normal Trees and decorative View Trees, Sailing Boats, Sun, Moon, Clouds, River, Benches, Lamp Posts, Lighthouse, Bridge structures, Birds, Stars, Road Cars, Grass textures, and Animated Waves.  

Each object is represented by a dedicated function in the code, and many have separate movement or animation functions to control their motion.


## ⚙ Animation Logic
All moving elements—such as vehicles, birds, clouds, waves, and celestial bodies—are animated through GLUT timer functions combined with translation and rotation transformations.  
The animations are carefully timed and looped to create a natural, continuous motion for each scene element.

 🎮 Controls
You can interact with the animation using:
- Press `D` or `d` to switch to Day mode  
- Press `N` or `n` to switch to Night mode  
- Left mouse click to increase bird speed  
- Right mouse click to decrease bird speed  

 ▶ How to Run This Project
1. Install OpenGL and GLUT libraries in your C++ development environment.  
2. Clone or download the project files.  
3. Open the project in your IDE and configure it for OpenGL.  
4. Build and run the project.  
5. Use the keyboard and mouse controls to explore both day and night scenes.

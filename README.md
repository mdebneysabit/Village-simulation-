# 🌍 Environmental Simulation using OpenGL & GLUT

An interactive 2D environmental simulation developed using **C++ and OpenGL (GLUT)**. This project represents a simple natural landscape with animated elements, including moving clouds, boats, and trees.

The simulation demonstrates basic computer graphics concepts, 2D object modeling, geometric transformations, and animation using OpenGL.

## 📌 Project Overview

The Environmental Simulation project creates a 2D natural environment containing a blue sky, green land, a river, houses, trees, a railway track, boats, clouds, and the sun.

Different objects are drawn using OpenGL geometric primitives, while selected elements are animated to create a dynamic environmental scene.

## ✨ Features

- ☀️ **Sun:** A circular sun created using a circle-drawing algorithm.
- ☁️ **Moving Clouds:** Clouds move continuously across the sky.
- 🌊 **River:** A blue river representing a natural water body.
- 🚤 **Animated Boats:** Two boats move across the river.
- 🌳 **Trees:** Trees with animated movement.
- 🏠 **Houses:** Small and large houses constructed using geometric shapes.
- 🚂 **Railway Track:** A railway track displayed across the green landscape.
- 🎨 **Colorful Environment:** Different RGB colors represent natural environmental elements.
- 🔄 **Real-Time Animation:** Continuous scene updates using GLUT.

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming language |
| OpenGL | 2D graphics rendering |
| GLUT | Window management and animation |
| GLU | 2D projection utilities |
| Math Library | Mathematical calculations for drawing circles and clouds |

## 📂 Project Structure

```text
Environmental-Simulation/
│
├── main.cpp
└── README.md
```

## ⚙️ Requirements

To run this project, you need:

- C++ compiler (Clang or GCC)
- OpenGL
- GLUT (OpenGL Utility Toolkit)
- macOS or another compatible OpenGL environment

## 🚀 Installation and Execution

### 1. Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/Environmental-Simulation.git
```

### 2. Navigate to the Project Directory

```bash
cd Environmental-Simulation
```

### 3. Compile the Project (macOS)

This source code uses the macOS GLUT header.

```bash
clang++ main.cpp -o environmental_simulation -framework OpenGL -framework GLUT
```

### 4. Run the Project

```bash
./environmental_simulation
```

## 🎮 How It Works

The project uses OpenGL drawing primitives to construct the environmental scene.

- `GL_QUADS` – Draws rectangular objects such as land, river, and houses.
- `GL_POLYGON` – Creates objects such as boats, roofs, and clouds.
- `GL_LINES` – Draws line-based graphics.
- `glColor3f()` – Sets RGB colors for different objects.
- `glVertex2f()` – Defines the coordinates of graphical objects.
- `glutPostRedisplay()` – Requests continuous screen updates for animation.
- `glutSwapBuffers()` – Displays the rendered frame using double buffering.

The movement of clouds, boats, and trees is controlled through variables that are updated during rendering.

## 🎓 Learning Objectives

This project demonstrates practical applications of:

1. Basic 2D computer graphics.
2. OpenGL drawing functions.
3. Geometric object construction.
4. RGB color modeling.
5. Circle drawing algorithms.
6. Animation and coordinate manipulation.
7. Double buffering and continuous rendering.

## 📸 Project Output

Add a screenshot or screen recording of your running project here.

```markdown
![Environmental Simulation](screenshots/environment.png)
```

## 👨‍💻 Author

**Your Name**

Computer Science and Engineering (CSE)

## 📜 License

This project is available for educational and learning purposes. You are welcome to explore and modify the source code.

---

⭐ If you find this project useful, consider giving this repository a star!

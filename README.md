# Edge Detection Viewer

A real-time edge detection application that demonstrates integration between Android, OpenCV, OpenGL ES, and a TypeScript web viewer.

## Features

✅ Implemented Features:
- Real-time camera feed using CameraX API
- Native C++ edge detection using OpenCV
- OpenGL ES 2.0 rendering pipeline
- FPS counter and performance monitoring
- Toggle between raw and processed feed
- TypeScript web viewer with stats display

## Project Structure

```
.
├── app/
│   └── src/
│       └── main/
│           ├── java/              # Android/Kotlin source files
│           │   └── com/flam/edgedetector/
│           │       └── MainActivity.kt
│           ├── cpp/               # Native C++ code
│           │   ├── edge_detector.cpp
│           │   ├── edge_detector.h
│           │   ├── native-lib.cpp
│           │   └── gl/           # OpenGL ES implementation
│           │       ├── gl_renderer.cpp
│           │       └── gl_renderer.h
│           └── res/              # Android resources
│               └── layout/
│                   └── activity_main.xml
└── web/                          # TypeScript web viewer
    ├── src/
    │   ├── app.ts
    │   └── index.html
    ├── package.json
    ├── tsconfig.json
    └── webpack.config.js
```

## Setup Instructions

### Prerequisites

1. Android Studio Arctic Fox or later
2. NDK (Side by side) r21 or later
3. OpenCV Android SDK 4.7.0
4. CMake 3.22.1
5. Node.js and npm for web development

### Android Setup

1. Clone this repository
2. Download OpenCV Android SDK 4.7.0
3. Extract OpenCV SDK to `app/src/main/cpp/opencv/`
4. Open project in Android Studio
5. Sync project with Gradle files
6. Build and run

### Web Viewer Setup

1. Navigate to the `web` directory
2. Install dependencies:
   ```bash
   npm install
   ```
3. Start development server:
   ```bash
   npm start
   ```
4. Build for production:
   ```bash
   npm run build
   ```

## Architecture Overview

### Frame Processing Flow

1. Camera Feed:
   - Uses CameraX for frame capture
   - Implements TextureView for preview
   - Provides YUV format frames

2. Native Processing:
   - JNI bridge transfers frames to C++
   - OpenCV processes frames using Canny edge detection
   - Direct texture manipulation for OpenGL

3. Rendering:
   - OpenGL ES 2.0 renderer
   - Custom vertex and fragment shaders
   - Efficient texture updates

4. Web Viewer:
   - TypeScript-based frame viewer
   - Canvas-based rendering
   - Real-time stats display

### Performance Considerations

- Optimized native code for real-time processing
- Efficient texture handling in OpenGL
- Minimal JNI overhead
- Target 15+ FPS on mid-range devices

## License

MIT License
# Real-Time-Edge-Detection-Viewer

# Edge Detection Viewer - Android + OpenCV + OpenGL + Web

A real-time edge detection application that demonstrates integration between Android, OpenCV, OpenGL ES, and a TypeScript web viewer.

## Features

- Real-time camera feed processing using OpenCV (C++)
- Edge detection implementation using Canny algorithm
- OpenGL ES 2.0 rendering for processed frames
- TypeScript web viewer for frame visualization
- FPS counter and performance monitoring
- Toggle between raw and processed feed

## Project Structure

```
.
├── app/                    # Android application
│   └── src/
│       └── main/
│           ├── java/      # Kotlin/Java source files
│           ├── cpp/       # Native C++ code
│           │   └── gl/    # OpenGL ES implementation
│           └── res/       # Android resources
└── web/                   # TypeScript web viewer
```

## Setup Instructions

### Prerequisites

1. Android Studio Arctic Fox or later
2. NDK (Side by side) r21 or later
3. OpenCV Android SDK 4.7.0
4. CMake 3.22.1
5. Node.js and npm for web development

### Building the Project

1. Clone the repository
2. Open the project in Android Studio
3. Download OpenCV Android SDK and extract to `app/src/main/cpp/opencv/`
4. Sync project with Gradle files
5. Build and run the Android application

### Web Viewer Setup

1. Navigate to the `web` directory
2. Run `npm install`
3. Run `npm run build`
4. Serve the built files using any static file server

## Architecture

### Android App

- Uses CameraX for camera feed
- Implements TextureView for preview
- JNI bridge for native OpenCV processing
- OpenGL ES renderer for efficient display

### Native Processing (C++)

- OpenCV-based edge detection
- Direct texture manipulation for OpenGL
- Optimized for real-time processing

### Web Viewer

- TypeScript + HTML5 Canvas
- Frame statistics display
- Base64 image rendering

## Performance

- Target: 15+ FPS on mid-range devices
- Optimized native code execution
- Efficient texture handling

## License

MIT License

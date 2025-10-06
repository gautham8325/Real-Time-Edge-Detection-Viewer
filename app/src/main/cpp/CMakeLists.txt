cmake_minimum_required(VERSION 3.22.1)

project("edgedetector")

set(OpenCV_DIR ${CMAKE_SOURCE_DIR}/opencv/sdk/native/jni)
find_package(OpenCV REQUIRED)

add_library(
        native-lib
        SHARED
        native-lib.cpp
        edge_detector.cpp
        gl/gl_renderer.cpp
)

find_library(
        log-lib
        log
)

target_link_libraries(
        native-lib
        ${OpenCV_LIBS}
        ${log-lib}
        GLESv2
        EGL
)

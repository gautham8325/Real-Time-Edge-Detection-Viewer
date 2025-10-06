#include <jni.h>
#include <string>
#include <opencv2/core.hpp>
#include <opencv2/imgproc.hpp>
#include "edge_detector.h"
#include "gl/gl_renderer.h"

extern "C" {

EdgeDetector* edgeDetector = nullptr;
GLRenderer* glRenderer = nullptr;

JNIEXPORT void JNICALL
Java_com_flam_edgedetector_MainActivity_initNative(JNIEnv* env, jobject /* this */, jint width, jint height) {
    if (edgeDetector == nullptr) {
        edgeDetector = new EdgeDetector();
    }
    if (glRenderer == nullptr) {
        glRenderer = new GLRenderer();
        glRenderer->init(width, height);
    }
}

JNIEXPORT void JNICALL
Java_com_flam_edgedetector_MainActivity_processFrame(JNIEnv* env, jobject /* this */, jbyteArray frame) {
    if (edgeDetector == nullptr || glRenderer == nullptr) return;

    jbyte* buffer = env->GetByteArrayElements(frame, nullptr);
    cv::Mat inputFrame(height + height/2, width, CV_8UC1, buffer);
    cv::Mat processedFrame;
    
    edgeDetector->process(inputFrame, processedFrame);
    glRenderer->updateTexture(processedFrame.data);
    
    env->ReleaseByteArrayElements(frame, buffer, 0);
}

JNIEXPORT void JNICALL
Java_com_flam_edgedetector_MainActivity_drawFrame(JNIEnv* env, jobject /* this */) {
    if (glRenderer != nullptr) {
        glRenderer->draw();
    }
}

}

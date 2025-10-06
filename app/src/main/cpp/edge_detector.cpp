#include "edge_detector.h"
#include <opencv2/imgproc.hpp>

EdgeDetector::EdgeDetector() : threshold1(100), threshold2(200) {}

void EdgeDetector::process(const cv::Mat& input, cv::Mat& output) {
    cv::Mat gray;
    cv::cvtColor(input, gray, cv::COLOR_YUV2GRAY_NV21);
    
    // Apply Gaussian blur to reduce noise
    cv::GaussianBlur(gray, gray, cv::Size(5, 5), 1.5);
    
    // Apply Canny edge detection
    cv::Canny(gray, output, threshold1, threshold2);
    
    // Convert back to RGB for display
    cv::cvtColor(output, output, cv::COLOR_GRAY2RGBA);
}

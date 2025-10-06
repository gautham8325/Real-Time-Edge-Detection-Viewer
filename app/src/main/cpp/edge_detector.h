#ifndef EDGEDETECTOR_EDGE_DETECTOR_H
#define EDGEDETECTOR_EDGE_DETECTOR_H

#include <opencv2/core.hpp>

class EdgeDetector {
public:
    EdgeDetector();
    void process(const cv::Mat& input, cv::Mat& output);
    
private:
    double threshold1;
    double threshold2;
};

#endif //EDGEDETECTOR_EDGE_DETECTOR_H

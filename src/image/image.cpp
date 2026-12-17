/* image.h */

#include "image.h"
#include "basic/basic.h"
#include "basic/config.h"

void PrintImage(cv::Mat image){
    std::cout << "--------------------------" << std::endl;
    std::cout << "Cols:     " << image.cols << std::endl;
    std::cout << "Rows:     " << image.rows << std::endl;
    std::cout << "Chanaels: " << image.channels() << std::endl;
    std::cout << "--------------------------" << std::endl << std::endl;
}

void ShowImage( cv::Mat image, std::string name = "show"){
    cv::namedWindow(name, cv::WINDOW_AUTOSIZE);
    cv::imshow(name, image);
    cv::moveWindow(name, 300, 100);
    cv::waitKey(0);
    cv::destroyAllWindows();
}

std::string prefix = "";
void SaveImage(cv::Mat image, std::string path, std::string pre = prefix){
    cv::imwrite(Utf8ToGbk("outputs/" + pre + path) , image);
}

std::vector<std::vector<cv::Point>> getTarget(cv::Mat _img){
    // 根据文档 4.5.4 
    // 好像 findContours 已经不会修改原图
    // 但教程说最嚎还是克隆一个再处理
    cv::Mat mask = _img.clone(); 
    std::vector<std::vector<cv::Point>> results;
    cv::findContours(mask, results, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);
    
    // 清除小于 excludeRange 规定的块
    const int range = excludeRange(_img);
    auto rmFc = [range](const std::vector<cv::Point>& ptLst){ return cv::contourArea(ptLst) < range; };
    auto rmPt = std::remove_if(results.begin(), results.end(), rmFc);
    results.erase(rmPt, results.end());

    return results;
}
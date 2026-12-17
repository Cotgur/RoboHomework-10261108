/* main.cpp */

#include <iostream>
#include <cstdio>
#include <string>
#include <windows.h>
#include <algorithm>
#include <filesystem>
#include <opencv2/opencv.hpp>

using std::string;
using std::cin, std::cout, std::endl;

#include "basic/config.h"
#include "basic/basic.h"

#define PtLst    std::vector<cv::Point>
#define MajorLst std::vector<PtLst> 

void __MAIN_INIT(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    __OPENCV_DEBUG_OUTPUT_OFF();
}



int main(int argc, char* argv[]){
    __MAIN_INIT();
    
    
    system("pause");
    return 0;
}
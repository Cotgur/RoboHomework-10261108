cmake_minimum_required(VERSION 3.16)

project(PROJECT_ROBO_10261108 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(OpenCV_DIR "${CMAKE_CURRENT_LIST_DIR}/opencv/build/x64/vc15/lib")
find_package(OpenCV REQUIRED)

add_executable(PROJECT_ROBO_10261108    src/main.cpp
                                        src/basic/basic.cpp
                                        src/image/image.cpp)


target_include_directories(PROJECT_ROBO_10261108 PRIVATE ${OpenCV_INCLUDE_DIR})
target_include_directories(PROJECT_ROBO_10261108 PRIVATE ${CMAKE_SOURCE_DIR}/src)
target_link_libraries(PROJECT_ROBO_10261108 PRIVATE ${OpenCV_LIBS})
target_compile_options(PROJECT_ROBO_10261108 PRIVATE /utf-8)

foreach(_lib ${OpenCV_LIBS})
    if(TARGET ${_lib})
        add_custom_command(TARGET PROJECT_ROBO_10261108 POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
                    $<TARGET_FILE:${_lib}>
                    $<TARGET_FILE_DIR:PROJECT_ROBO_10261108>)
    endif()
endforeach()

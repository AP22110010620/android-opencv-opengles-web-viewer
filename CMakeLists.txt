cmake_minimum_required(VERSION 3.10.2)
project("opencvgl")
add_library(native-lib SHARED src/main/cpp/native-lib.cpp)
# TODO: point to OpenCV include and link libs
# include_directories(${CMAKE_SOURCE_DIR}/third_party/opencv/sdk/native/jni/include)
# find_library(opencv_lib opencv_java4 PATHS ${CMAKE_SOURCE_DIR}/third_party/opencv/sdk/native/libs/${ANDROID_ABI})
find_library(log-lib log)
target_link_libraries(native-lib ${log-lib})

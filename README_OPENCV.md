OpenCV integration (instructions)
1. Download OpenCV Android SDK 4.5.5 from https://opencv.org/releases/
2. Extract and copy `OpenCV-android-4.5.5` folder into `app-android/third_party/opencv` or add the AAR to Gradle.
3. If using native includes, edit `app-android/CMakeLists.txt` to point to:
   include_directories(${CMAKE_SOURCE_DIR}/third_party/opencv/sdk/native/jni/include)
   link against the proper .so in jniLibs (armeabi-v7a / arm64-v8a)
4. Ensure `local.properties` has `ndk.dir=/path/to/ndk`

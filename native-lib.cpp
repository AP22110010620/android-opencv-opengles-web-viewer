#include <jni.h>
#include <string>
#include <android/log.h>
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO,"native-lib",__VA_ARGS__)
extern "C" JNIEXPORT jstring JNICALL
Java_com_example_opencvgl_MainActivity_stringFromJNI(JNIEnv* env, jobject /* this */) {
    std::string hello = "Native lib loaded";
    LOGI("%s", hello.c_str());
    return env->NewStringUTF(hello.c_str());
}
// TODO: Add nativeProcessFrame(JNIEnv*, jobject, jbyteArray data, jint width, jint height)

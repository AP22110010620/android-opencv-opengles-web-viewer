# Android + OpenCV-C++ + OpenGL ES + Web Viewer

**Author:** Vasa Satya Neela Lohith (GitHub: https://github.com/AP22110010620)

Minimal, ready-to-run scaffold for the assessment:
- Android (Kotlin) app capturing camera frames -> JNI -> OpenCV (4.5.5) -> OpenGL ES renderer
- Simple TypeScript + HTML web viewer showing a sample processed frame

## What is included
- `app-android/` — Android Studio project skeleton (Kotlin) with JNI native code and CMakeLists placeholders.
- `web-viewer/` — TypeScript + HTML demo to show a sample processed frame.
- `README.md` (this), `commit_history.txt`, `.gitignore`, and placeholders for screenshots.

## OpenCV
This scaffold targets **OpenCV 4.5.5**. You must download the OpenCV Android SDK (`OpenCV-android-4.5.5-sdk.zip`) and place or reference it as described in `app-android/README_OPENCV.md`.

## How to create the GitHub repo (quick)
1. Extract this ZIP.
2. `cd android-opencv-opengles-web-viewer`
3. Create a repo on GitHub: `https://github.com/AP22110010620/<repo-name>`
4. Initialize local git and push:
   ```
   git init
   git add .
   git commit -m "chore: initial scaffold for assessment"
   git remote add origin https://github.com/AP22110010620/<repo-name>.git
   git branch -M main
   git push -u origin main
   ```

## Notes
- The Android project contains placeholder code with clear TODOs and build instructions. You must add the OpenCV SDK or AAR and configure the NDK path in `local.properties`.
- The web viewer is a minimal TS + HTML demo (no React) to keep the submission lightweight.

See `commit_history.txt` for suggested commits you can push to show development progress.

---

# Gray CV - Computer Vision Tool

A C++ computer vision application for image processing, featuring grayscale conversion and various image transformations using OpenCV.

## Overview

This application implements computer vision algorithms using OpenCV to process and manipulate images. It provides functionality for converting images to grayscale and applying various image enhancement techniques.

## Features

- 🖼 Convert images to grayscale
- 📊 Image analysis and processing
- 🎨 Visual output of processing results
- 📷 Image I/O support (JPG, PNG, BMP)

## Requirements

### Prerequisites

- **Compiler**: GCC/G++ or MSVC (Visual Studio)
- **Library**: OpenCV 4.x
  - Linux: \`sudo apt-get install libopencv-dev\`
  - Windows: Download from [opencv.org](https://opencv.org/releases/)

### System Requirements

- Operating System: Windows (primary), Linux/macOS supported
- Minimum 2GB RAM
- Minimum 500MB disk space

## Installation

### Windows (MSVC)

1. Set up OpenCV environment variables:
   - Add \`opencv\bin\` to PATH (e.g., \`C:\opencv\build\x64\vc16\bin\`)
   - Or set \`OPENCV_DIR\` to OpenCV build directory

2. Compile the project:
   \`\`\`bash
   cl /EHsc /std:c++17 gray_cv.cpp
   \`\`\`

   or using Visual Studio:
   - Open gray_cv.cpp in Visual Studio
   - Build as "Release" configuration

### Linux/GCC

\`\`\`bash
g++ -std=c++17 -o gray_cv gray_cv.cpp $(pkg-config --cflags --libs opencv4)
\#\# or specifically with opencv4:
g++ -std=c++17 -o gray_cv gray_cv.cpp `pkg-config --cflags --libs opencv4`
\`\`\`

### Run

After building, run the executable:

\`\`\`cmd
gray_cv.exe photo.jpg
\`\`\`

## Usage

### Command Line

\`\`\`terminal
gray_cv.exe [input_image] [output_image]
\`\`\`

### Examples

1. Process a photo with default settings:
   \`\`\`bash
   gray_cv.exe photo.jpg output.png
   \`\`\`

2. Convert grayscale and display:
   \`\`\`bash
   gray_cv.exe input.jpg
   \`\`\`

## Project Structure

\`\`\`
Gray cv/
├── gray_cv.cpp      # Main source code
├── gray_cv.exe      # Compiled executable (Windows)
├── output.png       # Example output image
├── photo.jpg        # Input test image
├── README.md        # This file
└── vc140.pdb        # Debug symbols (Windows)
\`\`\`

## Code Overview

### Key Functions

- \`cv::cvtColor()`: Convert color spaces (Gray, BGR to HSV, etc.)
- \`cv::imread()`: Load images
- \`cv::imwrite()`: Save processed images
- \`cv::namedWindow() & cv::imshow()`: Display images
- \`cv::waitKey()`: Handle window events

For a complete implementation with advanced features, see the source code.

## Examples

### Simple Grayscale Conversion

\`\`\`cpp
cv::Mat img = cv::imread("photo.jpg", cv::IMREAD_COLOR);
cv::Mat gray;
cv::cvtColor(img, gray, cv::COLOR_BGR2GRAY);
cv::imwrite("output.png", gray);
\`\`\`

### Advanced Processing Pipeline

1. Load image
2. Apply filters (blur, Gaussian, median)
3. Convert to grayscale
4. Apply thresholding
5. Save output

See \`gray_cv.cpp\` for complete implementation.

## Troubleshooting

### "OpenCV not found"

**Windows**:
- Ensure OpenCV is installed to \`C:\opencv\\`
- Set \`OPENCV_DIR\` environment variable
- Or add \`C:\opencv\build\x64\vc16\bin\` to PATH

**Linux**:
\`\`\`bash
sudo apt-get update
sudo apt-get install libopencv-dev
\`\`\`

### Runtime errors

If \`gray_cv.exe\` shows "opencv_worldxxx.dll not found":
- Copy \`opencv\bin\opencv_world...dll\` to the same folder
- Or add OpenCV bin to system PATH

### Compilation errors

**MSVC**:
\`\`\`cmd
cl /EHsc /std:c++17 /I"C:\opencv\include" gray_cv.cpp /link /LIBPATH:"C:\opencv\build\x64\vc16\lib" opencv_world460.lib
\`\`\`

**GCC**:
\`\`\`bash
g++ -std=c++17 -I/usr/include/opencv4 gray_cv.cpp -o gray_cv -lopencv_core
\`\`\`

## Project Type

This is a demonstration/learning project for Computer Vision applications using C++ and OpenCV. It includes:
- Basic image processing techniques
- Grayscale conversion algorithms
- Image display and saving
- Practical OpenCV usage examples

## License

MIT License - Feel free to use and modify.

## Contributing

Pull requests and issues are welcome!

## References

- [OpenCV Documentation](https://docs.opencv.org/)
- [Computer Vision Algorithms](https://docs.opencv.org/master/d6/d00/tutorial_py_root.html)

---

**Status**: Development in progress by kasrakr
**Version**: 1.0.0
**Last Update**: December 2024

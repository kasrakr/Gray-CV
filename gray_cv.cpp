#include <opencv2/opencv.hpp>
#include <iostream>
#include <omp.h>
using namespace std;
using namespace cv;

long long pixelsPerThread[256];
int rowsPerThread[256];

int main()
{
    Mat img = imread("photo.jpg", IMREAD_COLOR);
    Mat gray(img.rows, img.cols, CV_8UC1);

    int numThreads = omp_get_max_threads();

    double start = omp_get_wtime();
#pragma omp parallel for
    for (int y = 0; y < img.rows; y++)
    {
        int tid = omp_get_thread_num();
        rowsPerThread[tid]++;

        for (int x = 0; x < img.cols; x++)
        {
            Vec3b px = img.at<Vec3b>(y, x); // OpenCV order: B, G, R
            gray.at<uchar>(y, x) = 0.114 * px[0] + 0.587 * px[1] + 0.299 * px[2];
            pixelsPerThread[tid]++;
        }
    }
    double end = omp_get_wtime();

    imwrite("output.png", gray);
    cout << "Your image successfully changed to grayscale!!" << endl;
    cout << "Execution time: " << end - start << " seconds" << endl;
    cout << "Number of threads: " << numThreads << endl;

    long long totalPixels = (long long)img.rows * img.cols;
    cout << "\nImage size: " << img.cols << " x " << img.rows << endl;
    cout << "Total pixels: " << totalPixels << endl;

    cout << "\nEach thread: " << rowsPerThread[0] << " rows, " << pixelsPerThread[0] << " pixels (" << (100.0 * pixelsPerThread[0] / totalPixels) << "%)" << endl;

    return 0;
}
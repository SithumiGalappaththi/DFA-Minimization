//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//
//using namespace cv;
//using namespace std;
//
//int main(int argc, char** argv)
//{
//	if (argc != 3)
//	{
//		cout << " Usage: display_image ImageToLoadAndDisplay" << endl;
//		return -1;
//	}
//
//	Mat image;
//	image = imread(argv[1], IMREAD_COLOR); // Read the file
//	int T = atoi(argv[2]);
//
//	if (!image.data) // Check for invalid input
//	{
//		cout << "Could not open or find the image" << std::endl;
//		return -1;
//	}
//	Mat gr;
//
//	cvtColor(image, gr, cv::COLOR_BGRA2GRAY, 0); //Convert the colour image into Gray
//
//	int h = gr.rows;
//	int w = gr.cols;
//	cout << "Width: " << w << endl;
//	cout << "Height: " << h << endl;
//
//	Mat med = gr.clone();
//	int Gx = 0;
//	int Gy = 0;
//	int G = 0;
//	//int T = 10;
//
//	for (int i = 0; i < h - 1; i++) {
//		for (int j = 0; j < w - 1; j++) {
//			Gx = gr.at<uchar>(i, j) - gr.at<uchar>(i, j + 1);
//			Gy = gr.at<uchar>(i, j) - gr.at<uchar>(i + 1, j);
//			G = abs(Gx) + abs(Gy);
//			if (G >= T)
//				med.at<uchar>(i, j) = 0;
//			else
//				med.at<uchar>(i, j) = 255;
//		}
//	}
//
//	namedWindow("Display window", WINDOW_AUTOSIZE); // Create a window for display.
//	imshow("Display window", med); // Show our image inside it.
//	namedWindow("Display Gray", WINDOW_AUTOSIZE); // Create a window for display.
//	imshow("Display Gray", gr); // Show our image inside it.
//
//	waitKey(0); // Wait for a keystroke in the window
//
//	image.release();
//	gr.release();
//	med.release();
//
//	return 0;
//}

//#include <stdio.h>
//#include <iostream>
//#include<opencv2\core\core.hpp>
//#include <opencv2\opencv.hpp>
//#include <opencv2\imgproc\imgproc.hpp>
//
//using namespace cv;
//using namespace std;
//
//int main(int argc, char* argv[])
//{
//	if (argc != 2) {
//		cout << "Enter Project.exe ImgeFileName\n";
//		return -1;
//	}
//
//	Mat img, gr, cp;
//	img = imread(argv[1], IMREAD_UNCHANGED);
//
//	if (img.empty()) {
//		printf("Error: Couldn't open the image file.\n");
//		return 1;
//	}
//
//	int w = img.cols;
//	int h = img.rows;
//	int t = img.channels();
//	int s = img.step;
//	double t1 = 0.0;
//
//	cvtColor(img, gr, COLOR_BGR2GRAY);
//	cp = gr.clone();
//
//	for (int i = 1; i < h - 1; i++) {
//		for (int j = 1; j < w - 1; j++) {
//			for (int p = i - 1; p <= i + 1; p++) {
//				for (int q = j - 1; q <= j + 1; q++) {
//					t1 = t1 + (double)(gr.at<uchar>(p, q));
//				}
//			}
//			cp.at<uchar>(i, j) = (uchar)(cvRound(t1 / 9));
//			t1 = 0.0;
//		}
//	}
//
//	cout << "Width and Height :" << w << ", " << h << endl;
//	cout << "Type :" << t << endl;
//	namedWindow("image", WINDOW_NORMAL);
//	namedWindow("Mean_Image", WINDOW_AUTOSIZE);
//	imshow("image", gr);
//	imshow("Mean_Image", cp);
//	waitKey(0);
//	img.release();
//	gr.release();
//	cp.release();
//
//	return 0;
//
//}

//working succesive operator 

//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//
//using namespace cv;
//using namespace std;
//
//int main(int argc, char** argv)
//{
//	if (argc != 3)
//	{
//		cout << " Usage: display_image ImageToLoadAndDisplay" << endl;
//		return -1;
//	}
//
//	Mat image;
//	image = imread(argv[1], IMREAD_COLOR); // Read the file
//	int T = atoi(argv[2]);
//
//	if (!image.data) // Check for invalid input
//	{
//		cout << "Could not open or find the image" << std::endl;
//		return -1;
//	}
//	Mat gr;
//
//	cvtColor(image, gr, cv::COLOR_BGRA2GRAY, 0); //Convert the colour image into Gray
//
//	int h = gr.rows;
//	int w = gr.cols;
//	cout << "Width: " << w << endl;
//	cout << "Height: " << h << endl;
//
//	Mat med = gr.clone();
//	int Gx = 0;
//	int Gy = 0;
//	int G = 0;
//	//int T = 10;
//
//	for (int i = 0; i < h - 1; i++) {
//		for (int j = 0; j < w - 1; j++) {
//			Gx = gr.at<uchar>(i, j) - gr.at<uchar>(i, j + 1);
//			Gy = gr.at<uchar>(i, j) - gr.at<uchar>(i + 1, j);
//			G = abs(Gx) + abs(Gy);
//			if (G >= T)
//				med.at<uchar>(i, j) = 0;
//			else
//				med.at<uchar>(i, j) = 255;
//		}
//	}
//
//	namedWindow("Display window", WINDOW_AUTOSIZE); // Create a window for display.
//	imshow("Display window", med); // Show our image inside it.
//	namedWindow("Display Gray", WINDOW_AUTOSIZE); // Create a window for display.
//	imshow("Display Gray", gr); // Show our image inside it.
//	imwrite("detected2.jpg", gr);
//
//	waitKey(0); // Wait for a keystroke in the window
//
//	image.release();
//	gr.release();
//	med.release();
//
//	return 0;
//}

//canny edge detection
//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//
//using namespace cv;
//using namespace std;
//
//int main(int argc, char** argv)
//{
//    if (argc != 4)
//    {
//        cout << "Usage: ./edge_detection ImageToLoadAndDisplay LowerThreshold UpperThreshold" << endl;
//        return -1;
//    }
//
//    Mat image;
//    image = imread(argv[1], IMREAD_COLOR); // Read the file
//
//    if (!image.data)
//    {
//        cout << "Could not open or find the image" << endl;
//        return -1;
//    }
//
//    int lowerThreshold = atoi(argv[2]);
//    int upperThreshold = atoi(argv[3]);
//
//    Mat gray, edges;
//
//    // Convert to grayscale
//    cvtColor(image, gray, COLOR_BGR2GRAY);
//
//    // Apply Canny Edge Detection
//    Canny(gray, edges, lowerThreshold, upperThreshold);
//
//    // Display results
//    namedWindow("Original Image", WINDOW_AUTOSIZE);
//    imshow("Original Image", image);
//
//    namedWindow("Canny Edge Detection", WINDOW_AUTOSIZE);
//    imshow("Canny Edge Detection", edges);
//
//    // Save the processed image
//    imwrite("canny_edges.jpg", edges);
//
//    waitKey(0); // Wait for a keystroke
//
//    return 0;
//}

// detecting circles and lines
//#include <opencv2/opencv.hpp>
//#include <iostream>
//#include <vector>
//
//using namespace cv;
//using namespace std;
//
//int main(int argc, char** argv) {
//    if (argc != 2) {
//        cout << "Usage: ./dfa_detection DFA_Image.png" << endl;
//        return -1;
//    }
//
//    Mat image = imread(argv[1], IMREAD_COLOR);
//    if (!image.data) {
//        cout << "Could not open or find the image" << endl;
//        return -1;
//    }
//
//    Mat gray, edges;
//    cvtColor(image, gray, COLOR_BGR2GRAY);
//    GaussianBlur(gray, gray, Size(5, 5), 1.5);
//
//    // **Step 1: Detect Circles (States)**
//    vector<Vec3f> circles;
//    HoughCircles(gray, circles, HOUGH_GRADIENT, 1, 30, 100, 30, 10, 100);
//
//    cout << "Detected States: " << circles.size() << endl;
//
//    for (size_t i = 0; i < circles.size(); i++) {
//        Vec3i c = circles[i];
//        Point center(c[0], c[1]);
//        int radius = c[2];
//
//        // Draw detected states
//        circle(image, center, radius, Scalar(0, 255, 0), 2);
//        putText(image, to_string(i + 1), center, FONT_HERSHEY_SIMPLEX, 0.6, Scalar(0, 0, 255), 2);
//    }
//
//    // **Step 2: Detect Arrows (Transitions)**
//    Canny(gray, edges, 50, 150);
//    vector<Vec4i> lines;
//    HoughLinesP(edges, lines, 1, CV_PI / 180, 50, 30, 10);
//
//    cout << "Detected Transitions: " << lines.size() << endl;
//
//    for (size_t i = 0; i < lines.size(); i++) {
//        Vec4i l = lines[i];
//        line(image, Point(l[0], l[1]), Point(l[2], l[3]), Scalar(255, 0, 0), 2);
//    }
//
//    // Display results
//    namedWindow("DFA Detection", WINDOW_AUTOSIZE);
//    imshow("DFA Detection", image);
//    imwrite("dfa_detected.png", image);
//
//    waitKey(0);
//    return 0;
//}

//find the states and arrows between states
//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//#include <vector>
//
//using namespace cv;
//using namespace std;
//
//// Structure to store state information
//struct State {
//    Point center;
//    int radius;
//    bool isFinal;
//};
//
//int main(int argc, char** argv)
//{
//    if (argc != 2)
//    {
//        cout << "Usage: ./fsm_detector <ImageToLoadAndDisplay>" << endl;
//        return -1;
//    }
//
//    Mat image = imread(argv[1], IMREAD_COLOR);
//    if (!image.data)
//    {
//        cout << "Could not open or find the image" << endl;
//        return -1;
//    }
//
//    // Convert to grayscale
//    Mat gray;
//    cvtColor(image, gray, COLOR_BGR2GRAY);
//
//    // Apply threshold to get binary image
//    Mat binary;
//    threshold(gray, binary, 127, 255, THRESH_BINARY_INV);
//
//    // Detect circles (states)
//    vector<Vec3f> circles;
//    HoughCircles(gray, circles, HOUGH_GRADIENT, 1,
//        20,  // minimum distance between centers
//        100, // upper threshold for Canny
//        30,  // threshold for center detection
//        15,  // minimum radius
//        30   // maximum radius
//    );
//
//    // Store detected states
//    vector<State> states;
//    Mat result = image.clone();
//
//    // Process detected circles
//    for (const Vec3f& c : circles)
//    {
//        State state;
//        state.center = Point(cvRound(c[0]), cvRound(c[1]));
//        state.radius = cvRound(c[2]);
//
//        // Check if it's a final state (double circle)
//        Rect roi_rect(
//            state.center.x - state.radius - 5,
//            state.center.y - state.radius - 5,
//            2 * (state.radius + 5),
//            2 * (state.radius + 5)
//        );
//
//        // Make sure ROI is within image bounds
//        roi_rect &= Rect(0, 0, binary.cols, binary.rows);
//        if (roi_rect.width > 0 && roi_rect.height > 0)
//        {
//            Mat roi = binary(roi_rect);
//            vector<Vec3f> concentric_circles;
//            HoughCircles(roi, concentric_circles, HOUGH_GRADIENT, 1, 10, 100, 30,
//                state.radius - 5, state.radius + 5);
//            state.isFinal = concentric_circles.size() > 1;
//        }
//        else
//        {
//            state.isFinal = false;
//        }
//
//        states.push_back(state);
//
//        // Draw the detected circles
//        circle(result, state.center, state.radius, Scalar(0, 255, 0), 2);
//        if (state.isFinal) {
//            circle(result, state.center, state.radius - 3, Scalar(0, 255, 0), 2);
//        }
//    }
//
//    // Detect lines (potential transitions)
//    Mat edges;
//    Canny(gray, edges, 50, 150);
//    vector<Vec4i> lines;
//    HoughLinesP(edges, lines, 1, CV_PI / 180, 50, 50, 10);
//
//    // Draw detected transitions
//    for (const Vec4i& l : lines)
//    {
//        line(result, Point(l[0], l[1]), Point(l[2], l[3]), Scalar(0, 0, 255), 2);
//    }
//
//    // Print detected components
//    cout << "Detected States: " << circles.size() << endl;
//    cout << "Final States: ";
//    for (const State& state : states) {
//        if (state.isFinal) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Detected Transitions: " << lines.size() << endl;
//
//    // Display results
//    namedWindow("FSM Detection", WINDOW_AUTOSIZE);
//    imshow("FSM Detection", result);
//
//    // Save the processed image
//    imwrite("fsm_detection.jpg", result);
//
//    waitKey(0);
//    return 0;
//}


//improve to identify initial state
#include <opencv2/core/core.hpp>
#include <opencv2/highgui/highgui.hpp>
#include <opencv2/imgproc/imgproc.hpp>
#include <iostream>
#include <vector>

using namespace cv;
using namespace std;

// Structure to store state information
struct State {
    Point center;
    int radius;
    bool isFinal;
    bool isInitial;
};

int main(int argc, char** argv)
{
    if (argc != 2)
    {
        cout << "Usage: ./fsm_detector <ImageToLoadAndDisplay>" << endl;
        return -1;
    }

    Mat image = imread(argv[1], IMREAD_COLOR);
    if (!image.data)
    {
        cout << "Could not open or find the image" << endl;
        return -1;
    }

    // Convert to grayscale
    Mat gray;
    cvtColor(image, gray, COLOR_BGR2GRAY);

    // Apply threshold to get binary image
    Mat binary;
    threshold(gray, binary, 127, 255, THRESH_BINARY_INV);

    // Detect circles (states)
    vector<Vec3f> circles;
    HoughCircles(gray, circles, HOUGH_GRADIENT, 1,
        20,  // minimum distance between centers
        100, // upper threshold for Canny
        30,  // threshold for center detection
        15,  // minimum radius
        30   // maximum radius
    );

    // Store detected states
    vector<State> states;
    Mat result = image.clone();

    // Process detected circles (states)
    for (const Vec3f& c : circles)
    {
        State state;
        state.center = Point(cvRound(c[0]), cvRound(c[1]));
        state.radius = cvRound(c[2]);
        state.isFinal = false;
        state.isInitial = false;

        // Check if it's a final state (double circle)
        Rect roi_rect(
            state.center.x - state.radius - 5,
            state.center.y - state.radius - 5,
            2 * (state.radius + 5),
            2 * (state.radius + 5)
        );

        // Make sure ROI is within image bounds
        roi_rect &= Rect(0, 0, binary.cols, binary.rows);
        if (roi_rect.width > 0 && roi_rect.height > 0)
        {
            Mat roi = binary(roi_rect);
            vector<Vec3f> concentric_circles;
            HoughCircles(roi, concentric_circles, HOUGH_GRADIENT, 1, 10, 100, 30,
                state.radius - 5, state.radius + 5);
            state.isFinal = concentric_circles.size() > 1;
        }

        states.push_back(state);

        // Draw detected states
        circle(result, state.center, state.radius, Scalar(0, 255, 0), 2);
        if (state.isFinal) {
            circle(result, state.center, state.radius - 3, Scalar(0, 255, 0), 2);
        }
    }

    // Detect lines (potential transitions)
    Mat edges;
    Canny(gray, edges, 50, 150);
    vector<Vec4i> lines;
    HoughLinesP(edges, lines, 1, CV_PI / 180, 50, 50, 10);

    // Store transition mappings
    vector<pair<int, int>> transitions;
    vector<int> outgoing(states.size(), 0);
    vector<int> incoming(states.size(), 0);

    // Function to find nearest state to a point
    auto findNearestState = [&](Point p) -> int {
        int closestIndex = -1;
        double minDist = 1e9;
        for (size_t i = 0; i < states.size(); i++) {
            double dist = norm(states[i].center - p);
            if (dist < minDist) {
                minDist = dist;
                closestIndex = i;
            }
        }
        return closestIndex;
        };

    // Process detected transitions
    for (const Vec4i& l : lines)
    {
        Point start(l[0], l[1]);
        Point end(l[2], l[3]);

        int fromState = findNearestState(start);
        int toState = findNearestState(end);

        if (fromState != -1 && toState != -1 && fromState != toState) {
            transitions.push_back({ fromState, toState });
            outgoing[fromState]++;
            incoming[toState]++;
            line(result, start, end, Scalar(0, 0, 255), 2);
        }
    }

    // Identify Initial States (states with incoming = 0 and outgoing > 0)
    for (size_t i = 0; i < states.size(); i++) {
        if (incoming[i] == 0 && outgoing[i] > 0) {
            states[i].isInitial = true;
            circle(result, states[i].center, states[i].radius + 5, Scalar(255, 255, 0), 2);
        }
    }

    // Print detected components
    cout << "Detected States: " << circles.size() << endl;
    cout << "Final States: ";
    for (const State& state : states) {
        if (state.isFinal) {
            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
        }
    }
    cout << endl;

    cout << "Initial States: ";
    for (const State& state : states) {
        if (state.isInitial) {
            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
        }
    }
    cout << endl;

    cout << "Detected Transitions: " << lines.size() << endl;

    // Display results
    namedWindow("FSM Detection", WINDOW_AUTOSIZE);
    imshow("FSM Detection", result);

    // Save the processed image
    imwrite("fsm_detection11.jpg", result);

    waitKey(0);
    return 0;
}

//improved for final states
//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//#include <vector>
//
//using namespace cv;
//using namespace std;
//
//// Structure to store state information
//struct State {
//    Point center;
//    int radius;
//    bool isFinal;
//    bool isInitial;
//    bool hasSelfLoop;
//};
//
//int main(int argc, char** argv)
//{
//    if (argc != 2)
//    {
//        cout << "Usage: ./fsm_detector <ImageToLoadAndDisplay>" << endl;
//        return -1;
//    }
//
//    Mat image = imread(argv[1], IMREAD_COLOR);
//    if (!image.data)
//    {
//        cout << "Could not open or find the image" << endl;
//        return -1;
//    }
//
//    // Convert to grayscale
//    Mat gray;
//    cvtColor(image, gray, COLOR_BGR2GRAY);
//
//    // Apply threshold to get binary image
//    Mat binary;
//    threshold(gray, binary, 127, 255, THRESH_BINARY_INV);
//
//    // Detect circles (states)
//    vector<Vec3f> circles;
//    HoughCircles(gray, circles, HOUGH_GRADIENT, 1,
//        20,  // minimum distance between centers
//        100, // upper threshold for Canny
//        30,  // threshold for center detection
//        15,  // minimum radius
//        40   // maximum radius (increased)
//    );
//
//    // Store detected states
//    vector<State> states;
//    Mat result = image.clone();
//
//    // Process detected circles (states)
//    for (const Vec3f& c : circles)
//    {
//        State state;
//        state.center = Point(cvRound(c[0]), cvRound(c[1]));
//        state.radius = cvRound(c[2]);
//        state.isFinal = false;
//        state.isInitial = false;
//        state.hasSelfLoop = false;
//
//        // Detect second larger outer circle for final states
//        for (const Vec3f& c2 : circles) {
//            if (state.center == Point(cvRound(c2[0]), cvRound(c2[1])) && c2[2] > state.radius + 5) {
//                state.isFinal = true;
//                state.radius = cvRound(c2[2]);  // Use the larger radius for drawing
//            }
//        }
//
//        states.push_back(state);
//
//        // Draw detected states
//        circle(result, state.center, state.radius, Scalar(0, 255, 0), 2);
//        if (state.isFinal) {
//            circle(result, state.center, state.radius - 3, Scalar(0, 255, 0), 2);
//        }
//    }
//
//    // Detect lines (potential transitions)
//    Mat edges;
//    Canny(gray, edges, 50, 150);
//    vector<Vec4i> lines;
//    HoughLinesP(edges, lines, 1, CV_PI / 180, 50, 50, 10);
//
//    // Store transition mappings
//    vector<pair<int, int>> transitions;
//    vector<int> outgoing(states.size(), 0);
//    vector<int> incoming(states.size(), 0);
//
//    // Function to find nearest state to a point
//    auto findNearestState = [&](Point p) -> int {
//        int closestIndex = -1;
//        double minDist = 1e9;
//        for (size_t i = 0; i < states.size(); i++) {
//            double dist = norm(states[i].center - p);
//            if (dist < minDist) {
//                minDist = dist;
//                closestIndex = i;
//            }
//        }
//        return closestIndex;
//        };
//
//    // Process detected transitions
//    for (const Vec4i& l : lines)
//    {
//        Point start(l[0], l[1]);
//        Point end(l[2], l[3]);
//
//        int fromState = findNearestState(start);
//        int toState = findNearestState(end);
//
//        if (fromState != -1 && toState != -1) {
//            transitions.push_back({ fromState, toState });
//            outgoing[fromState]++;
//            incoming[toState]++;
//            line(result, start, end, Scalar(0, 0, 255), 2);
//
//            // Detect self-loops
//            if (fromState == toState) {
//                states[fromState].hasSelfLoop = true;
//                ellipse(result, states[fromState].center, Size(states[fromState].radius + 5, states[fromState].radius + 10),
//                    0, 0, 360, Scalar(255, 0, 255), 2);
//            }
//        }
//    }
//
//    // Identify Initial States (states with incoming = 0 and outgoing > 0)
//    for (size_t i = 0; i < states.size(); i++) {
//        if (incoming[i] == 0 && outgoing[i] > 0) {
//            states[i].isInitial = true;
//            circle(result, states[i].center, states[i].radius + 5, Scalar(255, 255, 0), 2);
//        }
//    }
//
//    // Print detected components
//    cout << "Detected States: " << circles.size() << endl;
//    cout << "Final States: ";
//    for (const State& state : states) {
//        if (state.isFinal) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Initial States: ";
//    for (const State& state : states) {
//        if (state.isInitial) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Self-Loops: ";
//    for (const State& state : states) {
//        if (state.hasSelfLoop) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Detected Transitions: " << transitions.size() << endl;
//
//    // Display results
//    namedWindow("FSM Detection", WINDOW_AUTOSIZE);
//    imshow("FSM Detection", result);
//
//    // Save the processed image
//    imwrite("fsm_detection_with_final_state5.jpg", result);
//
//    waitKey(0);
//    return 0;
//}

//#include <opencv2/core/core.hpp>
//#include <opencv2/highgui/highgui.hpp>
//#include <opencv2/imgproc/imgproc.hpp>
//#include <iostream>
//#include <vector>
//
//using namespace cv;
//using namespace std;
//
//// Structure to store state information
//struct State {
//    Point center;
//    int radius = 0;
//    bool isFinal = false;
//    bool isInitial = false;
//};
//
//int main(int argc, char** argv)
//{
//    if (argc != 2)
//    {
//        cout << "Usage: ./fsm_detector <ImageToLoadAndDisplay>" << endl;
//        return -1;
//    }
//
//    Mat image = imread(argv[1], IMREAD_COLOR);
//    if (image.empty())
//    {
//        cout << "Could not open or find the image" << endl;
//        return -1;
//    }
//
//    // Convert to grayscale
//    Mat gray;
//    cvtColor(image, gray, COLOR_BGR2GRAY);
//
//    // Apply threshold to get binary image
//    Mat binary;
//    threshold(gray, binary, 127, 255, THRESH_BINARY_INV);
//
//    // Detect outer circles (FSM states)
//    vector<Vec3f> outerCircles;
//    HoughCircles(gray, outerCircles, HOUGH_GRADIENT, 1,
//        20,  // Minimum distance between detected centers
//        100, // Upper threshold for Canny
//        30,  // Threshold for center detection
//        18,  // Minimum radius (Adjusted for proper detection)
//        40   // Maximum radius
//    );
//
//    // Store detected states
//    vector<State> states;
//    Mat result = image.clone();
//
//    // Process detected outer circles (states)
//    for (const Vec3f& c : outerCircles)
//    {
//        State state;
//        state.center = Point(cvRound(c[0]), cvRound(c[1]));
//        state.radius = cvRound(c[2]);
//        states.push_back(state);
//    }
//
//    // Detect inner circles (potential final states)
//    vector<Vec3f> innerCircles;
//    HoughCircles(gray, innerCircles, HOUGH_GRADIENT, 1,
//        5,   // Reduced minDist to allow detecting inner circles
//        100, // Upper threshold for Canny
//        30,  // Threshold for center detection
//        10,  // Smaller minimum radius
//        20   // Smaller maximum radius
//    );
//
//    // Mark states as final if they have a smaller concentric circle
//    for (auto& state : states) {
//        for (const Vec3f& inner : innerCircles) {
//            Point innerCenter(cvRound(inner[0]), cvRound(inner[1]));
//            int innerRadius = cvRound(inner[2]);
//
//            // If an inner circle has the same center, mark it as final
//            if (norm(state.center - innerCenter) < 5 && innerRadius < state.radius) {
//                state.isFinal = true;
//                break;
//            }
//        }
//    }
//
//    // Draw detected states
//    for (const State& state : states) {
//        circle(result, state.center, state.radius, Scalar(0, 255, 0), 2);
//        if (state.isFinal) {
//            circle(result, state.center, state.radius - 5, Scalar(0, 255, 0), 2);
//        }
//    }
//
//    // Detect lines (potential transitions)
//    Mat edges;
//    Canny(gray, edges, 50, 150);
//    vector<Vec4i> lines;
//    HoughLinesP(edges, lines, 1, CV_PI / 180, 50, 50, 10);
//
//    // Store transition mappings
//    vector<pair<int, int>> transitions;
//    vector<int> outgoing(states.size(), 0);
//    vector<int> incoming(states.size(), 0);
//
//    // Function to find nearest state to a point
//    auto findNearestState = [&](Point p) -> int {
//        int closestIndex = -1;
//        double minDist = 1e9;
//        for (size_t i = 0; i < states.size(); i++) {
//            double dist = norm(states[i].center - p);
//            if (dist < minDist) {
//                minDist = dist;
//                closestIndex = i;
//            }
//        }
//        return closestIndex;
//        };
//
//    // Process detected transitions
//    for (const Vec4i& l : lines)
//    {
//        Point start(l[0], l[1]);
//        Point end(l[2], l[3]);
//
//        int fromState = findNearestState(start);
//        int toState = findNearestState(end);
//
//        if (fromState != -1 && toState != -1) {
//            transitions.push_back({ fromState, toState });
//            outgoing[fromState]++;
//            incoming[toState]++;
//            line(result, start, end, Scalar(0, 0, 255), 2);
//        }
//    }
//
//    // Identify Initial States (states with incoming = 0 and outgoing > 0)
//    for (size_t i = 0; i < states.size(); i++) {
//        if (incoming[i] == 0 && outgoing[i] > 0) {
//            states[i].isInitial = true;
//            circle(result, states[i].center, states[i].radius + 5, Scalar(255, 255, 0), 2);
//        }
//    }
//
//    // *Ensure self-loops are detected correctly*
//    // Use a separate thresholding step for self-loop detection
//    Mat binaryLoops;
//    adaptiveThreshold(gray, binaryLoops, 255, ADAPTIVE_THRESH_GAUSSIAN_C, THRESH_BINARY_INV, 11, 2);
//
//    vector<vector<Point>> contours;
//    vector<Vec4i> hierarchy;
//    findContours(binaryLoops, contours, hierarchy, RETR_TREE, CHAIN_APPROX_SIMPLE);
//
//    int selfLoopCount = 0; // Counter for self-loops
//
//    for (const auto& contour : contours) {
//        if (contour.size() > 5) { // Enough points to fit an ellipse
//            RotatedRect ellipseFit = fitEllipse(contour);
//            Point ellipseCenter = ellipseFit.center;
//
//            int nearestStateIdx = findNearestState(ellipseCenter);
//            if (nearestStateIdx != -1) {
//                double distance = norm(states[nearestStateIdx].center - ellipseCenter);
//
//                // Ensure detected self-loop is sufficiently large and near the outer edge
//                if (distance > states[nearestStateIdx].radius * 0.5 &&
//                    distance < states[nearestStateIdx].radius * 1.5 &&
//                    ellipseFit.size.width > 10 && ellipseFit.size.height > 10)
//                {
//                    ellipse(result, ellipseFit, Scalar(255, 0, 255), 2); // Draw self-loop
//                    selfLoopCount++; // Increment self-loop counter
//                }
//            }
//        }
//    }
//
//    // Print detected components
//    cout << "Detected States: " << states.size() << endl;
//    cout << "Final States: ";
//    for (const State& state : states) {
//        if (state.isFinal) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Initial States: ";
//    for (const State& state : states) {
//        if (state.isInitial) {
//            cout << "State at (" << state.center.x << "," << state.center.y << ") ";
//        }
//    }
//    cout << endl;
//
//    cout << "Detected Transitions: " << transitions.size() << endl;
//    cout << "Total self-loops detected: " << selfLoopCount << endl;
//
//    // Display results
//    namedWindow("FSM Detection", WINDOW_AUTOSIZE);
//    imshow("FSM Detection", result);
//    imwrite("fsm_detection_selfLoop.jpg", result);
//
//    waitKey(0);
//    return 0;
//}

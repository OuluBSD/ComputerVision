#include <Core/Core.h>
#include <ComputerVision/ComputerVision.h>

using namespace Upp;

CONSOLE_APP_MAIN
{
	StdLogSetup(LOG_COUT | LOG_FILE);
	Cout() << "========================================\n";
	Cout() << "Running CvCheck Unit & Lifecycle Tests\n";
	Cout() << "========================================\n\n";

	// 1. Test Gaussian Kernel Computation
	Cout() << "[1] Testing Gaussian kernel calculation...\n";
	{
		Vector<double> kernel;
		GetGaussianKernel(5, 1.0, kernel);
		ASSERT(kernel.GetCount() == 5);
		ASSERT(kernel[2] > kernel[0]); // Center peak
		ASSERT(kernel[2] > kernel[4]);
		Cout() << "PASS: Gaussian kernel verified\n";
	}

	// 2. Test BBox and Proximity Detection
	Cout() << "\n[2] Testing BBox collision and geometry...\n";
	{
		BBox b1;
		b1.x = 0; b1.y = 0; b1.width = 10; b1.height = 10;
		ASSERT(!b1.IsEmpty());

		BBox b2;
		b2.x = 2; b2.y = 2; b2.width = 10; b2.height = 10;

		BBox b3;
		b3.x = 20; b3.y = 20; b3.width = 5; b3.height = 5;

		ASSERT(IsBBoxCollision(b1, b2));
		ASSERT(!IsBBoxCollision(b1, b3));
		Cout() << "PASS: BBox collision detection verified\n";
	}

	// 3. Test BBox Grouping
	Cout() << "\n[3] Testing GroupRectangles...\n";
	{
		Vector<BBox> boxes;
		BBox a; a.x = 10; a.y = 10; a.width = 20; a.height = 20; a.confidence = 1.0;
		BBox b; b.x = 12; b.y = 11; b.width = 19; b.height = 21; b.confidence = 0.9;
		boxes.Add(a);
		boxes.Add(b);

		Vector<BBox> grouped;
		GroupRectangles(boxes, grouped, 1);
		ASSERT(grouped.GetCount() >= 1);
		Cout() << "PASS: GroupRectangles verified\n";
	}

	Cout() << "\n========================================\n";
	Cout() << "ALL CvCheck TESTS PASSED SUCCESSFULLY!\n";
	Cout() << "========================================\n";
}

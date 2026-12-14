#include "pch.h"
#include "CppUnitTest.h"
#include "../pr5.1/pr5.1.cpp";

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

bool check(double p, double q) {
	return std::isnan(h(abs(p - q), sqrt(abs(p - q))) * h(abs(p - q), sqrt(abs(p - q))) + h(1, q * q - p * p)) == false && p != q;
}

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double p = -10;
			double q = -10;
			while (p < 10) {
			
				if (check(p, q)) break;
			
				q = -10;
				while (q < 10) {
					if (check(p, q)) break;
					q += .05;
				}
		
				p += .05;
			}

			Assert::AreEqual(check(p,q), true);

		}
	};
}

#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09.1/sum.h"
#include "../Lab_09.1/var.h"
#include "../Lab_09.1/var.cpp"
#include "../Lab_09.1/sum.cpp"
#include "../Lab_09.1/dod.h"
#include "../Lab_09.1/dod.cpp"
using namespace nsSum;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestSumCalculation)
		{
			x = 2.0;        
			eps = 0.00001;  
			s = 0;      

			sum(); 

			double expected = log(2.0);

			Assert::AreEqual(expected, s, 0.001);
		}
	};
}

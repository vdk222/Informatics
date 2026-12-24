#include "pch.h"
#include "CppUnitTest.h"
#include "../Vdk/Vdk.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		// Тесты значения R
		TEST_METHOD(Test_R1)
		{
			float R = CalculateR(1.0f, 1.0f);
			
			Assert::AreEqual(6.1898632e14f, R, 1e9f);
		}
		TEST_METHOD(Test_R2) 
		{
			float R = CalculateR(0.0f, 5.0f);
			Assert::AreEqual(0.0f, R);
		}
		TEST_METHOD(Test_R3)
		{
			float R = CalculateR(-2.0f, 1.0f);
			Assert::AreEqual(-1.2379726e15f, R, 2e9f);
		}
		// Тесты значения S
		TEST_METHOD(Test_S1)
		{
			float S = CalculateS(3.0f, 4.0f);
			Assert::AreEqual(1.6666667f, S, 0.00001f);
		}
		TEST_METHOD(Test_S2)
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(0.0f, 1.0f);
				});
		}
		TEST_METHOD(Test_S3)
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(-2.0f, 1.0f);
				});
		}
		TEST_METHOD(Test_S4) 
		{
			float S = CalculateS(1.0f, -1.0f);
			Assert::AreEqual(1.4142136f, S, 0.00001f);
		}
		TEST_METHOD(Test_S5)
		{
			float S = CalculateS(0.25f, 1.0f);
			Assert::AreEqual(4.1231056f, S, 0.00001f);
		}
		TEST_METHOD(Test_S6) 
		{
			float S = CalculateS(5.0f, 0.0f);
			Assert::AreEqual(1.0f, S, 0.000001f);
		}

		TEST_METHOD(Test_max1)
		{
			float R = CalculateR(1.0f, 1.0f);
			float S = CalculateS(1.0f, 1.0f);
			float C = maxRS(R, S);
			Assert::AreEqual(R, C);
		}
		TEST_METHOD(Test_max2) 
		{
			float C = maxRS(2.0f, 7.0f);
			Assert::AreEqual(7.0f, C);
		}
		TEST_METHOD(Test_max3) 
		{
			float C = maxRS(4.0f, 4.0f);
			Assert::AreEqual(4.0f, C);
		}
	};
}

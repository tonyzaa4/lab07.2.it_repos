#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_07.2.it/Lab_07.2.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestSwapInOddColumns_StandardCase)
        {
            const int k = 4; 
            const int n = 4; 
           
            int** a = new int* [k]; 
            for (int i = 0; i < k; i++) {
                a[i] = new int[n];
            }
            int** expected = new int* [k];
            for (int i = 0; i < k; i++) {
                expected[i] = new int[n];
            }

            int initialData[k][n] = {
                { 10,  5,  10, 20 }, 
                { 10,  1,  10, 30 }, 
                { 10,  8,  10, 10 },
                { 10,  3,  10, 40 }  
            };

            int expectedData[k][n] = {
                { 10,  5,  10, 20 }, 
                { 10,  8,  10, 30 }, 
                { 10,  1,  10, 40 }, 
                { 10,  3,  10, 10 }  
            };

            for (int i = 0; i < k; i++) {
                for (int j = 0; j < n; j++) {
                    a[i][j] = initialData[i][j];
                    expected[i][j] = expectedData[i][j];
                }
            }

            Change(a, k, n); 

            for (int i = 0; i < k; i++) {
                for (int j = 0; j < n; j++) {
                    wchar_t msg[100];
                    swprintf_s(msg, L"Помилка в елементі a[%d][%d]", i, j);
                    Assert::AreEqual(expected[i][j], a[i][j], msg);
                }
            }

            for (int i = 0; i < k; i++) {
                delete[] a[i];
            }
            delete[] a;

            for (int i = 0; i < k; i++) {
                delete[] expected[i];
            }
            delete[] expected;
        }
	};
}

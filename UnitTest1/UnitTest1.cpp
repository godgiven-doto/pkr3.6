#include "pch.h"
#include "CppUnitTest.h"
#include "../pkr3.6/logic.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace MyUnitTests {
    TEST_CLASS(QueueTests) {
public:
    TEST_METHOD(TestMinMaxCalculation) {
        Queue q = { nullptr, nullptr };
        enqueue(q, 10); enqueue(q, 5); enqueue(q, 20);
        int minV, maxV, minP, maxP;
        findMinMax(q, minV, maxV, minP, maxP);
        Assert::AreEqual(5, minV);
        Assert::AreEqual(20, maxV);
    }
    };
}
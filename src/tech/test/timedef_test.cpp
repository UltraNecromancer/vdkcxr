// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "timedef.hpp"

#include <gtest/gtest.h>

#include <thread>

namespace cct {

TEST(TimeDefinitions, Basic) {
  TimePoint t1 = Clock::now();
  std::this_thread::sleep_for(milliseconds(1));
  TimePoint t2 = Clock::now();
  microseconds res = GetTimeDiff<microseconds>(t1, t2);
  EXPECT_GE(res.count(), 1000);
  std::this_thread::sleep_for(milliseconds(1));
  res = GetTimeFrom<microseconds>(t1);
  EXPECT_GE(res.count(), 2000);
}

}  // namespace cct
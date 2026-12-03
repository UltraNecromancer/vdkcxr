// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "gethostname.hpp"

#include <gtest/gtest.h>

#include "cct_string.hpp"

namespace cct {
TEST(GetHostNameTest, Default) {
  HostNameGetter hostNameGetter;
  auto currentHostName = hostNameGetter.getHostName();

  EXPECT_FALSE(currentHostName.empty());
  EXPECT_EQ(currentHostName.find('\0'), string::npos);
}
}  // namespace cct
// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#include "coincentercommandtype.hpp"

namespace cct {

bool IsAnyTrade(CoincenterCommandType coincenterCommandType) {
  switch (coincenterCommandType) {
    case CoincenterCommandType::Trade:
      [[fallthrough]];
    case CoincenterCommandType::Buy:
      [[fallthrough]];
    case CoincenterCommandType::Sell:
      return true;
    default:
      return false;
  }
}
}  // namespace cct

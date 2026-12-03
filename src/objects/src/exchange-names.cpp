// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "exchange-names.hpp"

#include "cct_string.hpp"
#include "enum-string.hpp"

namespace cct {

string ConstructAccumulatedExchangeNames(ExchangeNameSpan exchangeNames) {
  // TODO: Use C++23 join_with feature
  string exchangesStr(exchangeNames.empty() ? "all" : "");
  for (const auto& exchangeName : exchangeNames) {
    if (!exchangesStr.empty()) {
      exchangesStr.push_back(',');
    }
    exchangesStr.append(exchangeName.str());
  }
  return exchangesStr;
}

string ConstructAccumulatedExchangeNames(ExchangeNameEnumSpan exchangeNameEnums) {
  // TODO: Use C++23 join_with feature
  string exchangesStr(exchangeNameEnums.empty() ? "all" : "");
  for (const auto exchangeNameEnum : exchangeNameEnums) {
    if (!exchangesStr.empty()) {
      exchangesStr.push_back(',');
    }
    exchangesStr.append(EnumToString(exchangeNameEnum));
  }
  return exchangesStr;
}

}  // namespace cct
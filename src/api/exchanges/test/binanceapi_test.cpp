// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#include "binanceprivateapi.hpp"
#include "binancepublicapi.hpp"
#include "exchangecommonapi_test.hpp"

namespace cct::api {

namespace {
using BinanceAPI = TestAPI<BinancePublic, BinancePrivate>;
BinanceAPI testAPI;
}  // namespace

CCT_TEST_ALL(BinanceAPI, testAPI)

}  // namespace cct::api
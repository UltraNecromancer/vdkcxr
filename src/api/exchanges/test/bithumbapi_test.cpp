// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "bithumbprivateapi.hpp"
#include "bithumbpublicapi.hpp"
#include "exchangecommonapi_test.hpp"

namespace cct::api {

namespace {
using BithumbAPI = TestAPI<BithumbPublic, BithumbPrivate>;
BithumbAPI testAPI;
}  // namespace

CCT_TEST_ALL(BithumbAPI, testAPI)

}  // namespace cct::api
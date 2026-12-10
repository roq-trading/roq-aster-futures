/* Copyright (c) 2017-2027, Hans Erik Thrane */

#include <catch2/catch_all.hpp>

#include "roq/core/json/buffer_stack.hpp"

#include "roq/aster_futures/protocol/json/batch_orders_ack.hpp"

using namespace roq;
using namespace roq::aster_futures;

using namespace std::literals;
using namespace std::chrono_literals;

using namespace Catch::literals;

using value_type = protocol::json::BatchOrdersAck;

TEST_CASE("limit", "[json_batch_orders_ack]") {
  auto message = R"([{)"
                 R"("orderId":34846765219,)"
                 R"("symbol":"BTCUSDT",)"
                 R"("status":"NEW",)"
                 R"("clientOrderId":"mQACRa04gI0AAQAAAAAA",)"
                 R"("price":"19191",)"
                 R"("avgPrice":"0.0000",)"
                 R"("origQty":"0.001",)"
                 R"("executedQty":"0",)"
                 R"("cumQty":"0",)"
                 R"("cumQuote":"0",)"
                 R"("timeInForce":"GTC",)"
                 R"("type":"LIMIT",)"
                 R"("reduceOnly":false,)"
                 R"("closePosition":false,)"
                 R"("side":"BUY",)"
                 R"("positionSide":"BOTH",)"
                 R"("stopPrice":"0",)"
                 R"("workingType":"CONTRACT_PRICE",)"
                 R"("priceProtect":false,)"
                 R"("origType":"LIMIT",)"
                 R"("updateTime":1796463776550,)"
                 R"("newChainData":{)"
                 R"("hash":"0x5d8549f8f43a9de20a1e411d901e30b1d011ccbf8629759984ce647ef7d5baf6")"
                 R"(},)"
                 R"("stpMode":"EXPIRE_MAKER")"
                 R"(},{)"
                 R"("code":-2019,)"
                 R"("msg":"Margin is insufficient.")"
                 R"(})"
                 R"(])"sv;
  auto helper = [&](value_type &obj) { CHECK(std::size(obj.data) == 2); };
  core::json::BufferStack buffers{8192, 1};
  value_type obj{message, buffers};
  helper(obj);
}

/* Copyright (c) 2017-2026, Hans Erik Thrane */

#include <catch2/catch_all.hpp>

#include "roq/core/json/buffer_stack.hpp"

#include "roq/aster_futures/protocol/json/error_ack.hpp"

using namespace roq;
using namespace roq::aster_futures;

using namespace std::literals;
using namespace std::chrono_literals;

using namespace Catch::literals;

using value_type = protocol::json::ErrorAck;

// XXX this is not valid JSON -- they don't escape the msg
/*
TEST_CASE("limit", "[json_error_ack]") {
  auto message =
      R"({)"
      R"("code":-1130,)"
      R"("msg":"Data sent for parameter
'batchOrders:[{"newClientOrderId":"tgACefF2gY0AAQAAAAAA","type":"BTCUSDT","side":"LIMIT","reduceOnly":BUY,"quantity":"false","price":"19191.0","timeInForce":"GTC"},{"newClientOrderId":"tQACevF2gY0AAQAAAAAA","type":"BTCUSDT","side":"LIMIT","reduceOnly":BUY,"quantity":"false","price":"20000.0","timeInForce":"GTC"}]'
is not valid.")" R"(})"sv; auto helper = [&](value_type &obj) { CHECK(obj.code == -1130); }; core::json::BufferStack buffers{8192, 1}; value_type obj{message,
buffers}; helper(obj);
}
*/

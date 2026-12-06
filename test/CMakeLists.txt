include(RoqAutogen)

set(TARGET_NAME ${PROJECT_NAME}-test)

set(SOURCES
    # rest
    json_depth_ack.cpp
    json_exchange_info_ack.cpp
    # ws
    json_agg_trade.cpp
    json_book_ticker.cpp
    json_depth_update.cpp
    json_mark_price_update.cpp
    json_mini_ticker.cpp
    json_ticker.cpp
    json_force_order.cpp
    # rest
    json_account_ack.cpp
    json_batch_orders_ack.cpp
    json_cancel_all_orders_ack.cpp
    json_cancel_order_ack.cpp
    json_error_ack.cpp
    json_listen_key_ack.cpp
    json_modify_order_ack.cpp
    json_open_orders_ack.cpp
    json_order_ack.cpp
    json_place_order_ack.cpp
    json_user_trades_ack.cpp
    # ws
    json_order_trade_update.cpp
    json_listen_key_expired.cpp
    json_account_update.cpp
    json_margin_call.cpp
    json_account_config_update.cpp
    main.cpp)

roq_gitignore(OUTPUT .gitignore SOURCES ${TARGET_NAME})

add_executable(${TARGET_NAME} ${SOURCES})

target_link_libraries(${TARGET_NAME} ${PROJECT_NAME}-protocol-json roq-server::roq-server Catch2::Catch2)

if(ROQ_BUILD_TYPE STREQUAL "Release")
  set_target_properties(${TARGET_NAME} PROPERTIES LINK_FLAGS_RELEASE -s)
endif()

add_test(NAME ${TARGET_NAME} COMMAND ${TARGET_NAME})

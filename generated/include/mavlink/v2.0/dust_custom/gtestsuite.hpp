/** @file
 *	@brief MAVLink comm testsuite protocol generated from dust_custom.xml
 *	@see http://mavlink.org
 */

#pragma once

#include <gtest/gtest.h>
#include "dust_custom.hpp"

#ifdef TEST_INTEROP
using namespace mavlink;
#undef MAVLINK_HELPER
#include "mavlink.h"
#endif


TEST(dust_custom, DUST_CHASSIS_STATUS)
{
    mavlink::mavlink_message_t msg;
    mavlink::MsgMap map1(msg);
    mavlink::MsgMap map2(msg);

    mavlink::dust_custom::msg::DUST_CHASSIS_STATUS packet_in{};
    packet_in.time_usec = 93372036854775807ULL;
    packet_in.mode = 53;
    packet_in.linear_speed = 73.0;
    packet_in.yaw_rate = 101.0;

    mavlink::dust_custom::msg::DUST_CHASSIS_STATUS packet1{};
    mavlink::dust_custom::msg::DUST_CHASSIS_STATUS packet2{};

    packet1 = packet_in;

    //std::cout << packet1.to_yaml() << std::endl;

    packet1.serialize(map1);

    mavlink::mavlink_finalize_message(&msg, 1, 1, packet1.MIN_LENGTH, packet1.LENGTH, packet1.CRC_EXTRA);

    packet2.deserialize(map2);

    EXPECT_EQ(packet1.time_usec, packet2.time_usec);
    EXPECT_EQ(packet1.mode, packet2.mode);
    EXPECT_EQ(packet1.linear_speed, packet2.linear_speed);
    EXPECT_EQ(packet1.yaw_rate, packet2.yaw_rate);
}

#ifdef TEST_INTEROP
TEST(dust_custom_interop, DUST_CHASSIS_STATUS)
{
    mavlink_message_t msg;

    // to get nice print
    memset(&msg, 0, sizeof(msg));

    mavlink_dust_chassis_status_t packet_c {
         93372036854775807ULL, 73.0, 101.0, 53
    };

    mavlink::dust_custom::msg::DUST_CHASSIS_STATUS packet_in{};
    packet_in.time_usec = 93372036854775807ULL;
    packet_in.mode = 53;
    packet_in.linear_speed = 73.0;
    packet_in.yaw_rate = 101.0;

    mavlink::dust_custom::msg::DUST_CHASSIS_STATUS packet2{};

    mavlink_msg_dust_chassis_status_encode(1, 1, &msg, &packet_c);

    // simulate message-handling callback
    [&packet2](const mavlink_message_t *cmsg) {
        MsgMap map2(cmsg);

        packet2.deserialize(map2);
    } (&msg);

    EXPECT_EQ(packet_in.time_usec, packet2.time_usec);
    EXPECT_EQ(packet_in.mode, packet2.mode);
    EXPECT_EQ(packet_in.linear_speed, packet2.linear_speed);
    EXPECT_EQ(packet_in.yaw_rate, packet2.yaw_rate);

#ifdef PRINT_MSG
    PRINT_MSG(msg);
#endif
}
#endif

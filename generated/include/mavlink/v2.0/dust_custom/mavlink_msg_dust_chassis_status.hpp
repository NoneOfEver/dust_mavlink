// MESSAGE DUST_CHASSIS_STATUS support class

#pragma once

namespace mavlink {
namespace dust_custom {
namespace msg {

/**
 * @brief DUST_CHASSIS_STATUS message
 *
 * Example custom status message for a wheeled robot.
 */
struct DUST_CHASSIS_STATUS : mavlink::Message {
    static constexpr msgid_t MSG_ID = 42000;
    static constexpr size_t LENGTH = 17;
    static constexpr size_t MIN_LENGTH = 17;
    static constexpr uint8_t CRC_EXTRA = 14;
    static constexpr auto NAME = "DUST_CHASSIS_STATUS";


    uint64_t time_usec; /*< [us] Timestamp (synced to UNIX time or since system boot). */
    uint8_t mode; /*<  Current chassis mode. */
    float linear_speed; /*< [m/s] Robot forward speed. */
    float yaw_rate; /*< [rad/s] Robot yaw angular rate. */


    inline std::string get_name(void) const override
    {
            return NAME;
    }

    inline Info get_message_info(void) const override
    {
            return { MSG_ID, LENGTH, MIN_LENGTH, CRC_EXTRA };
    }

    inline std::string to_yaml(void) const override
    {
        std::stringstream ss;

        ss << NAME << ":" << std::endl;
        ss << "  time_usec: " << time_usec << std::endl;
        ss << "  mode: " << +mode << std::endl;
        ss << "  linear_speed: " << linear_speed << std::endl;
        ss << "  yaw_rate: " << yaw_rate << std::endl;

        return ss.str();
    }

    inline void serialize(mavlink::MsgMap &map) const override
    {
        map.reset(MSG_ID, LENGTH);

        map << time_usec;                     // offset: 0
        map << linear_speed;                  // offset: 8
        map << yaw_rate;                      // offset: 12
        map << mode;                          // offset: 16
    }

    inline void deserialize(mavlink::MsgMap &map) override
    {
        map >> time_usec;                     // offset: 0
        map >> linear_speed;                  // offset: 8
        map >> yaw_rate;                      // offset: 12
        map >> mode;                          // offset: 16
    }
};

} // namespace msg
} // namespace dust_custom
} // namespace mavlink

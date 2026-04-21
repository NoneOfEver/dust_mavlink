#pragma once
// MESSAGE DUST_CHASSIS_STATUS PACKING

#define MAVLINK_MSG_ID_DUST_CHASSIS_STATUS 42000


typedef struct __mavlink_dust_chassis_status_t {
 uint64_t time_usec; /*< [us] Timestamp (synced to UNIX time or since system boot).*/
 float linear_speed; /*< [m/s] Robot forward speed.*/
 float yaw_rate; /*< [rad/s] Robot yaw angular rate.*/
 uint8_t mode; /*<  Current chassis mode.*/
} mavlink_dust_chassis_status_t;

#define MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN 17
#define MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN 17
#define MAVLINK_MSG_ID_42000_LEN 17
#define MAVLINK_MSG_ID_42000_MIN_LEN 17

#define MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC 14
#define MAVLINK_MSG_ID_42000_CRC 14



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_DUST_CHASSIS_STATUS { \
    42000, \
    "DUST_CHASSIS_STATUS", \
    4, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_dust_chassis_status_t, time_usec) }, \
         { "mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 16, offsetof(mavlink_dust_chassis_status_t, mode) }, \
         { "linear_speed", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_dust_chassis_status_t, linear_speed) }, \
         { "yaw_rate", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_dust_chassis_status_t, yaw_rate) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_DUST_CHASSIS_STATUS { \
    "DUST_CHASSIS_STATUS", \
    4, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_dust_chassis_status_t, time_usec) }, \
         { "mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 16, offsetof(mavlink_dust_chassis_status_t, mode) }, \
         { "linear_speed", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_dust_chassis_status_t, linear_speed) }, \
         { "yaw_rate", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_dust_chassis_status_t, yaw_rate) }, \
         } \
}
#endif

/**
 * @brief Pack a dust_chassis_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (synced to UNIX time or since system boot).
 * @param mode  Current chassis mode.
 * @param linear_speed [m/s] Robot forward speed.
 * @param yaw_rate [rad/s] Robot yaw angular rate.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_dust_chassis_status_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, uint8_t mode, float linear_speed, float yaw_rate)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, linear_speed);
    _mav_put_float(buf, 12, yaw_rate);
    _mav_put_uint8_t(buf, 16, mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#else
    mavlink_dust_chassis_status_t packet;
    packet.time_usec = time_usec;
    packet.linear_speed = linear_speed;
    packet.yaw_rate = yaw_rate;
    packet.mode = mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DUST_CHASSIS_STATUS;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
}

/**
 * @brief Pack a dust_chassis_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec [us] Timestamp (synced to UNIX time or since system boot).
 * @param mode  Current chassis mode.
 * @param linear_speed [m/s] Robot forward speed.
 * @param yaw_rate [rad/s] Robot yaw angular rate.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_dust_chassis_status_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t time_usec, uint8_t mode, float linear_speed, float yaw_rate)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, linear_speed);
    _mav_put_float(buf, 12, yaw_rate);
    _mav_put_uint8_t(buf, 16, mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#else
    mavlink_dust_chassis_status_t packet;
    packet.time_usec = time_usec;
    packet.linear_speed = linear_speed;
    packet.yaw_rate = yaw_rate;
    packet.mode = mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DUST_CHASSIS_STATUS;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#endif
}

/**
 * @brief Pack a dust_chassis_status message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec [us] Timestamp (synced to UNIX time or since system boot).
 * @param mode  Current chassis mode.
 * @param linear_speed [m/s] Robot forward speed.
 * @param yaw_rate [rad/s] Robot yaw angular rate.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_dust_chassis_status_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,uint8_t mode,float linear_speed,float yaw_rate)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, linear_speed);
    _mav_put_float(buf, 12, yaw_rate);
    _mav_put_uint8_t(buf, 16, mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#else
    mavlink_dust_chassis_status_t packet;
    packet.time_usec = time_usec;
    packet.linear_speed = linear_speed;
    packet.yaw_rate = yaw_rate;
    packet.mode = mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DUST_CHASSIS_STATUS;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
}

/**
 * @brief Encode a dust_chassis_status struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param dust_chassis_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_dust_chassis_status_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_dust_chassis_status_t* dust_chassis_status)
{
    return mavlink_msg_dust_chassis_status_pack(system_id, component_id, msg, dust_chassis_status->time_usec, dust_chassis_status->mode, dust_chassis_status->linear_speed, dust_chassis_status->yaw_rate);
}

/**
 * @brief Encode a dust_chassis_status struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param dust_chassis_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_dust_chassis_status_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_dust_chassis_status_t* dust_chassis_status)
{
    return mavlink_msg_dust_chassis_status_pack_chan(system_id, component_id, chan, msg, dust_chassis_status->time_usec, dust_chassis_status->mode, dust_chassis_status->linear_speed, dust_chassis_status->yaw_rate);
}

/**
 * @brief Encode a dust_chassis_status struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param dust_chassis_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_dust_chassis_status_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_dust_chassis_status_t* dust_chassis_status)
{
    return mavlink_msg_dust_chassis_status_pack_status(system_id, component_id, _status, msg,  dust_chassis_status->time_usec, dust_chassis_status->mode, dust_chassis_status->linear_speed, dust_chassis_status->yaw_rate);
}

/**
 * @brief Send a dust_chassis_status message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec [us] Timestamp (synced to UNIX time or since system boot).
 * @param mode  Current chassis mode.
 * @param linear_speed [m/s] Robot forward speed.
 * @param yaw_rate [rad/s] Robot yaw angular rate.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_dust_chassis_status_send(mavlink_channel_t chan, uint64_t time_usec, uint8_t mode, float linear_speed, float yaw_rate)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, linear_speed);
    _mav_put_float(buf, 12, yaw_rate);
    _mav_put_uint8_t(buf, 16, mode);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS, buf, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#else
    mavlink_dust_chassis_status_t packet;
    packet.time_usec = time_usec;
    packet.linear_speed = linear_speed;
    packet.yaw_rate = yaw_rate;
    packet.mode = mode;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS, (const char *)&packet, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#endif
}

/**
 * @brief Send a dust_chassis_status message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_dust_chassis_status_send_struct(mavlink_channel_t chan, const mavlink_dust_chassis_status_t* dust_chassis_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_dust_chassis_status_send(chan, dust_chassis_status->time_usec, dust_chassis_status->mode, dust_chassis_status->linear_speed, dust_chassis_status->yaw_rate);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS, (const char *)dust_chassis_status, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#endif
}

#if MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by reusing
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_dust_chassis_status_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, uint8_t mode, float linear_speed, float yaw_rate)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_float(buf, 8, linear_speed);
    _mav_put_float(buf, 12, yaw_rate);
    _mav_put_uint8_t(buf, 16, mode);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS, buf, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#else
    mavlink_dust_chassis_status_t *packet = (mavlink_dust_chassis_status_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->linear_speed = linear_speed;
    packet->yaw_rate = yaw_rate;
    packet->mode = mode;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS, (const char *)packet, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_MIN_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_CRC);
#endif
}
#endif

#endif

// MESSAGE DUST_CHASSIS_STATUS UNPACKING


/**
 * @brief Get field time_usec from dust_chassis_status message
 *
 * @return [us] Timestamp (synced to UNIX time or since system boot).
 */
static inline uint64_t mavlink_msg_dust_chassis_status_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field mode from dust_chassis_status message
 *
 * @return  Current chassis mode.
 */
static inline uint8_t mavlink_msg_dust_chassis_status_get_mode(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  16);
}

/**
 * @brief Get field linear_speed from dust_chassis_status message
 *
 * @return [m/s] Robot forward speed.
 */
static inline float mavlink_msg_dust_chassis_status_get_linear_speed(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field yaw_rate from dust_chassis_status message
 *
 * @return [rad/s] Robot yaw angular rate.
 */
static inline float mavlink_msg_dust_chassis_status_get_yaw_rate(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  12);
}

/**
 * @brief Decode a dust_chassis_status message into a struct
 *
 * @param msg The message to decode
 * @param dust_chassis_status C-struct to decode the message contents into
 */
static inline void mavlink_msg_dust_chassis_status_decode(const mavlink_message_t* msg, mavlink_dust_chassis_status_t* dust_chassis_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    dust_chassis_status->time_usec = mavlink_msg_dust_chassis_status_get_time_usec(msg);
    dust_chassis_status->linear_speed = mavlink_msg_dust_chassis_status_get_linear_speed(msg);
    dust_chassis_status->yaw_rate = mavlink_msg_dust_chassis_status_get_yaw_rate(msg);
    dust_chassis_status->mode = mavlink_msg_dust_chassis_status_get_mode(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN? msg->len : MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN;
        memset(dust_chassis_status, 0, MAVLINK_MSG_ID_DUST_CHASSIS_STATUS_LEN);
    memcpy(dust_chassis_status, _MAV_PAYLOAD(msg), len);
#endif
}

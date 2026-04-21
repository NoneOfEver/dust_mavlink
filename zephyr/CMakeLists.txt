# Copyright (c) 2024 HPMicro
# SPDX-License-Identifier: Apache-2.0

add_library(mavlink INTERFACE)
target_include_directories(mavlink INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/../generated/include)

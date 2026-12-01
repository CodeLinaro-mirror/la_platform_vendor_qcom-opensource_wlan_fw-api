/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: ISC
 */

#ifndef _UHR_SIG_USR_MU_MIMO_INFO_H_
#define _UHR_SIG_USR_MU_MIMO_INFO_H_
#if !defined(__ASSEMBLER__)
#endif

#define NUM_OF_DWORDS_UHR_SIG_USR_MU_MIMO_INFO 3

struct uhr_sig_usr_mu_mimo_info {
#ifndef WIFI_BIT_ORDER_BIG_ENDIAN
             uint32_t sta_id                                                  : 11,
                      sta_mcs                                                 :  5,
                      sta_spatial_config                                      :  4,
                      validate_0a                                             :  1,
                      validate_0b                                             :  1,
                      ldpc_mode                                               :  1,
                      reserved_0b                                             :  9;
             uint32_t reserved_1a                                             : 23,
                      rx_integrity_check_passed                               :  1,
                      subband80_cc_mask                                       :  8;
             uint32_t user_order_subband80_0                                  :  8,
                      user_order_subband80_1                                  :  8,
                      user_order_subband80_2                                  :  8,
                      user_order_subband80_3                                  :  8;
#else
             uint32_t reserved_0b                                             :  9,
                      ldpc_mode                                               :  1,
                      validate_0b                                             :  1,
                      validate_0a                                             :  1,
                      sta_spatial_config                                      :  4,
                      sta_mcs                                                 :  5,
                      sta_id                                                  : 11;
             uint32_t subband80_cc_mask                                       :  8,
                      rx_integrity_check_passed                               :  1,
                      reserved_1a                                             : 23;
             uint32_t user_order_subband80_3                                  :  8,
                      user_order_subband80_2                                  :  8,
                      user_order_subband80_1                                  :  8,
                      user_order_subband80_0                                  :  8;
#endif
};

#define UHR_SIG_USR_MU_MIMO_INFO_STA_ID_OFFSET                                      0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_STA_ID_LSB                                         0
#define UHR_SIG_USR_MU_MIMO_INFO_STA_ID_MSB                                         10
#define UHR_SIG_USR_MU_MIMO_INFO_STA_ID_MASK                                        0x000007ff

#define UHR_SIG_USR_MU_MIMO_INFO_STA_MCS_OFFSET                                     0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_STA_MCS_LSB                                        11
#define UHR_SIG_USR_MU_MIMO_INFO_STA_MCS_MSB                                        15
#define UHR_SIG_USR_MU_MIMO_INFO_STA_MCS_MASK                                       0x0000f800

#define UHR_SIG_USR_MU_MIMO_INFO_STA_SPATIAL_CONFIG_OFFSET                          0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_STA_SPATIAL_CONFIG_LSB                             16
#define UHR_SIG_USR_MU_MIMO_INFO_STA_SPATIAL_CONFIG_MSB                             19
#define UHR_SIG_USR_MU_MIMO_INFO_STA_SPATIAL_CONFIG_MASK                            0x000f0000

#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0A_OFFSET                                 0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0A_LSB                                    20
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0A_MSB                                    20
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0A_MASK                                   0x00100000

#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0B_OFFSET                                 0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0B_LSB                                    21
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0B_MSB                                    21
#define UHR_SIG_USR_MU_MIMO_INFO_VALIDATE_0B_MASK                                   0x00200000

#define UHR_SIG_USR_MU_MIMO_INFO_LDPC_MODE_OFFSET                                   0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_LDPC_MODE_LSB                                      22
#define UHR_SIG_USR_MU_MIMO_INFO_LDPC_MODE_MSB                                      22
#define UHR_SIG_USR_MU_MIMO_INFO_LDPC_MODE_MASK                                     0x00400000

#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_0B_OFFSET                                 0x00000000
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_0B_LSB                                    23
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_0B_MSB                                    31
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_0B_MASK                                   0xff800000

#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_1A_OFFSET                                 0x00000004
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_1A_LSB                                    0
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_1A_MSB                                    22
#define UHR_SIG_USR_MU_MIMO_INFO_RESERVED_1A_MASK                                   0x007fffff

#define UHR_SIG_USR_MU_MIMO_INFO_RX_INTEGRITY_CHECK_PASSED_OFFSET                   0x00000004
#define UHR_SIG_USR_MU_MIMO_INFO_RX_INTEGRITY_CHECK_PASSED_LSB                      23
#define UHR_SIG_USR_MU_MIMO_INFO_RX_INTEGRITY_CHECK_PASSED_MSB                      23
#define UHR_SIG_USR_MU_MIMO_INFO_RX_INTEGRITY_CHECK_PASSED_MASK                     0x00800000

#define UHR_SIG_USR_MU_MIMO_INFO_SUBBAND80_CC_MASK_OFFSET                           0x00000004
#define UHR_SIG_USR_MU_MIMO_INFO_SUBBAND80_CC_MASK_LSB                              24
#define UHR_SIG_USR_MU_MIMO_INFO_SUBBAND80_CC_MASK_MSB                              31
#define UHR_SIG_USR_MU_MIMO_INFO_SUBBAND80_CC_MASK_MASK                             0xff000000

#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_0_OFFSET                      0x00000008
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_0_LSB                         0
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_0_MSB                         7
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_0_MASK                        0x000000ff

#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_1_OFFSET                      0x00000008
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_1_LSB                         8
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_1_MSB                         15
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_1_MASK                        0x0000ff00

#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_2_OFFSET                      0x00000008
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_2_LSB                         16
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_2_MSB                         23
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_2_MASK                        0x00ff0000

#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_3_OFFSET                      0x00000008
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_3_LSB                         24
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_3_MSB                         31
#define UHR_SIG_USR_MU_MIMO_INFO_USER_ORDER_SUBBAND80_3_MASK                        0xff000000

#endif

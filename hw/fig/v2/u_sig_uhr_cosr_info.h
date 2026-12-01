/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: ISC
 */

#ifndef _U_SIG_UHR_COSR_INFO_H_
#define _U_SIG_UHR_COSR_INFO_H_
#if !defined(__ASSEMBLER__)
#endif

#define NUM_OF_DWORDS_U_SIG_UHR_COSR_INFO 2

struct u_sig_uhr_cosr_info {
#ifndef WIFI_BIT_ORDER_BIG_ENDIAN
             uint32_t phy_version                                             :  3,
                      transmit_bw                                             :  3,
                      dl_ul_flag                                              :  1,
                      bss_color_id_sharing_ap                                 :  6,
                      txop_duration                                           :  7,
                      bss_color_id_shared_ap                                  :  6,
                      reserved_0c                                             :  6;
             uint32_t uhr_ppdu_sig_cmn_type                                   :  2,
                      cobf_cosr_disable                                       :  1,
                      punctured_channel_information                           :  5,
                      validate_1b                                             :  1,
                      mcs_of_uhr_sig                                          :  2,
                      num_uhr_sig_symbols                                     :  5,
                      crc                                                     :  4,
                      tail                                                    :  6,
                      reserved_1d                                             :  4,
                      rx_ndp                                                  :  1,
                      rx_integrity_check_passed                               :  1;
#else
             uint32_t reserved_0c                                             :  6,
                      bss_color_id_shared_ap                                  :  6,
                      txop_duration                                           :  7,
                      bss_color_id_sharing_ap                                 :  6,
                      dl_ul_flag                                              :  1,
                      transmit_bw                                             :  3,
                      phy_version                                             :  3;
             uint32_t rx_integrity_check_passed                               :  1,
                      rx_ndp                                                  :  1,
                      reserved_1d                                             :  4,
                      tail                                                    :  6,
                      crc                                                     :  4,
                      num_uhr_sig_symbols                                     :  5,
                      mcs_of_uhr_sig                                          :  2,
                      validate_1b                                             :  1,
                      punctured_channel_information                           :  5,
                      cobf_cosr_disable                                       :  1,
                      uhr_ppdu_sig_cmn_type                                   :  2;
#endif
};

#define U_SIG_UHR_COSR_INFO_PHY_VERSION_OFFSET                                      0x00000000
#define U_SIG_UHR_COSR_INFO_PHY_VERSION_LSB                                         0
#define U_SIG_UHR_COSR_INFO_PHY_VERSION_MSB                                         2
#define U_SIG_UHR_COSR_INFO_PHY_VERSION_MASK                                        0x00000007

#define U_SIG_UHR_COSR_INFO_TRANSMIT_BW_OFFSET                                      0x00000000
#define U_SIG_UHR_COSR_INFO_TRANSMIT_BW_LSB                                         3
#define U_SIG_UHR_COSR_INFO_TRANSMIT_BW_MSB                                         5
#define U_SIG_UHR_COSR_INFO_TRANSMIT_BW_MASK                                        0x00000038

#define U_SIG_UHR_COSR_INFO_DL_UL_FLAG_OFFSET                                       0x00000000
#define U_SIG_UHR_COSR_INFO_DL_UL_FLAG_LSB                                          6
#define U_SIG_UHR_COSR_INFO_DL_UL_FLAG_MSB                                          6
#define U_SIG_UHR_COSR_INFO_DL_UL_FLAG_MASK                                         0x00000040

#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARING_AP_OFFSET                          0x00000000
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARING_AP_LSB                             7
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARING_AP_MSB                             12
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARING_AP_MASK                            0x00001f80

#define U_SIG_UHR_COSR_INFO_TXOP_DURATION_OFFSET                                    0x00000000
#define U_SIG_UHR_COSR_INFO_TXOP_DURATION_LSB                                       13
#define U_SIG_UHR_COSR_INFO_TXOP_DURATION_MSB                                       19
#define U_SIG_UHR_COSR_INFO_TXOP_DURATION_MASK                                      0x000fe000

#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARED_AP_OFFSET                           0x00000000
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARED_AP_LSB                              20
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARED_AP_MSB                              25
#define U_SIG_UHR_COSR_INFO_BSS_COLOR_ID_SHARED_AP_MASK                             0x03f00000

#define U_SIG_UHR_COSR_INFO_RESERVED_0C_OFFSET                                      0x00000000
#define U_SIG_UHR_COSR_INFO_RESERVED_0C_LSB                                         26
#define U_SIG_UHR_COSR_INFO_RESERVED_0C_MSB                                         31
#define U_SIG_UHR_COSR_INFO_RESERVED_0C_MASK                                        0xfc000000

#define U_SIG_UHR_COSR_INFO_UHR_PPDU_SIG_CMN_TYPE_OFFSET                            0x00000004
#define U_SIG_UHR_COSR_INFO_UHR_PPDU_SIG_CMN_TYPE_LSB                               0
#define U_SIG_UHR_COSR_INFO_UHR_PPDU_SIG_CMN_TYPE_MSB                               1
#define U_SIG_UHR_COSR_INFO_UHR_PPDU_SIG_CMN_TYPE_MASK                              0x00000003

#define U_SIG_UHR_COSR_INFO_COBF_COSR_DISABLE_OFFSET                                0x00000004
#define U_SIG_UHR_COSR_INFO_COBF_COSR_DISABLE_LSB                                   2
#define U_SIG_UHR_COSR_INFO_COBF_COSR_DISABLE_MSB                                   2
#define U_SIG_UHR_COSR_INFO_COBF_COSR_DISABLE_MASK                                  0x00000004

#define U_SIG_UHR_COSR_INFO_PUNCTURED_CHANNEL_INFORMATION_OFFSET                    0x00000004
#define U_SIG_UHR_COSR_INFO_PUNCTURED_CHANNEL_INFORMATION_LSB                       3
#define U_SIG_UHR_COSR_INFO_PUNCTURED_CHANNEL_INFORMATION_MSB                       7
#define U_SIG_UHR_COSR_INFO_PUNCTURED_CHANNEL_INFORMATION_MASK                      0x000000f8

#define U_SIG_UHR_COSR_INFO_VALIDATE_1B_OFFSET                                      0x00000004
#define U_SIG_UHR_COSR_INFO_VALIDATE_1B_LSB                                         8
#define U_SIG_UHR_COSR_INFO_VALIDATE_1B_MSB                                         8
#define U_SIG_UHR_COSR_INFO_VALIDATE_1B_MASK                                        0x00000100

#define U_SIG_UHR_COSR_INFO_MCS_OF_UHR_SIG_OFFSET                                   0x00000004
#define U_SIG_UHR_COSR_INFO_MCS_OF_UHR_SIG_LSB                                      9
#define U_SIG_UHR_COSR_INFO_MCS_OF_UHR_SIG_MSB                                      10
#define U_SIG_UHR_COSR_INFO_MCS_OF_UHR_SIG_MASK                                     0x00000600

#define U_SIG_UHR_COSR_INFO_NUM_UHR_SIG_SYMBOLS_OFFSET                              0x00000004
#define U_SIG_UHR_COSR_INFO_NUM_UHR_SIG_SYMBOLS_LSB                                 11
#define U_SIG_UHR_COSR_INFO_NUM_UHR_SIG_SYMBOLS_MSB                                 15
#define U_SIG_UHR_COSR_INFO_NUM_UHR_SIG_SYMBOLS_MASK                                0x0000f800

#define U_SIG_UHR_COSR_INFO_CRC_OFFSET                                              0x00000004
#define U_SIG_UHR_COSR_INFO_CRC_LSB                                                 16
#define U_SIG_UHR_COSR_INFO_CRC_MSB                                                 19
#define U_SIG_UHR_COSR_INFO_CRC_MASK                                                0x000f0000

#define U_SIG_UHR_COSR_INFO_TAIL_OFFSET                                             0x00000004
#define U_SIG_UHR_COSR_INFO_TAIL_LSB                                                20
#define U_SIG_UHR_COSR_INFO_TAIL_MSB                                                25
#define U_SIG_UHR_COSR_INFO_TAIL_MASK                                               0x03f00000

#define U_SIG_UHR_COSR_INFO_RESERVED_1D_OFFSET                                      0x00000004
#define U_SIG_UHR_COSR_INFO_RESERVED_1D_LSB                                         26
#define U_SIG_UHR_COSR_INFO_RESERVED_1D_MSB                                         29
#define U_SIG_UHR_COSR_INFO_RESERVED_1D_MASK                                        0x3c000000

#define U_SIG_UHR_COSR_INFO_RX_NDP_OFFSET                                           0x00000004
#define U_SIG_UHR_COSR_INFO_RX_NDP_LSB                                              30
#define U_SIG_UHR_COSR_INFO_RX_NDP_MSB                                              30
#define U_SIG_UHR_COSR_INFO_RX_NDP_MASK                                             0x40000000

#define U_SIG_UHR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_OFFSET                        0x00000004
#define U_SIG_UHR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_LSB                           31
#define U_SIG_UHR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_MSB                           31
#define U_SIG_UHR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_MASK                          0x80000000

#endif

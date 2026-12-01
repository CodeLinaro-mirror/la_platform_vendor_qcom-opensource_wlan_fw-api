/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: ISC
 */

#ifndef _ELR_SIG_UHR_SU_INFO_H_
#define _ELR_SIG_UHR_SU_INFO_H_
#if !defined(__ASSEMBLER__)
#endif

#define NUM_OF_DWORDS_ELR_SIG_UHR_SU_INFO 2

struct elr_sig_uhr_su_info {
#ifndef WIFI_BIT_ORDER_BIG_ENDIAN
             uint32_t elr_version                                             :  1,
                      dl_ul_flag                                              :  1,
                      sta_mcs                                                 :  1,
                      sta_coding                                              :  1,
                      num_data_symbols                                        :  9,
                      ldpc_extra_symbol                                       :  1,
                      crc_0                                                   :  4,
                      tail_0                                                  :  6,
                      reserved_0b                                             :  8;
             uint32_t sta_id                                                  : 11,
                      disregard_1a                                            :  3,
                      crc_1                                                   :  4,
                      tail_1                                                  :  6,
                      reserved_1b                                             :  7,
                      rx_integrity_check_passed                               :  1;
#else
             uint32_t reserved_0b                                             :  8,
                      tail_0                                                  :  6,
                      crc_0                                                   :  4,
                      ldpc_extra_symbol                                       :  1,
                      num_data_symbols                                        :  9,
                      sta_coding                                              :  1,
                      sta_mcs                                                 :  1,
                      dl_ul_flag                                              :  1,
                      elr_version                                             :  1;
             uint32_t rx_integrity_check_passed                               :  1,
                      reserved_1b                                             :  7,
                      tail_1                                                  :  6,
                      crc_1                                                   :  4,
                      disregard_1a                                            :  3,
                      sta_id                                                  : 11;
#endif
};

#define ELR_SIG_UHR_SU_INFO_ELR_VERSION_OFFSET                                      0x00000000
#define ELR_SIG_UHR_SU_INFO_ELR_VERSION_LSB                                         0
#define ELR_SIG_UHR_SU_INFO_ELR_VERSION_MSB                                         0
#define ELR_SIG_UHR_SU_INFO_ELR_VERSION_MASK                                        0x00000001

#define ELR_SIG_UHR_SU_INFO_DL_UL_FLAG_OFFSET                                       0x00000000
#define ELR_SIG_UHR_SU_INFO_DL_UL_FLAG_LSB                                          1
#define ELR_SIG_UHR_SU_INFO_DL_UL_FLAG_MSB                                          1
#define ELR_SIG_UHR_SU_INFO_DL_UL_FLAG_MASK                                         0x00000002

#define ELR_SIG_UHR_SU_INFO_STA_MCS_OFFSET                                          0x00000000
#define ELR_SIG_UHR_SU_INFO_STA_MCS_LSB                                             2
#define ELR_SIG_UHR_SU_INFO_STA_MCS_MSB                                             2
#define ELR_SIG_UHR_SU_INFO_STA_MCS_MASK                                            0x00000004

#define ELR_SIG_UHR_SU_INFO_STA_CODING_OFFSET                                       0x00000000
#define ELR_SIG_UHR_SU_INFO_STA_CODING_LSB                                          3
#define ELR_SIG_UHR_SU_INFO_STA_CODING_MSB                                          3
#define ELR_SIG_UHR_SU_INFO_STA_CODING_MASK                                         0x00000008

#define ELR_SIG_UHR_SU_INFO_NUM_DATA_SYMBOLS_OFFSET                                 0x00000000
#define ELR_SIG_UHR_SU_INFO_NUM_DATA_SYMBOLS_LSB                                    4
#define ELR_SIG_UHR_SU_INFO_NUM_DATA_SYMBOLS_MSB                                    12
#define ELR_SIG_UHR_SU_INFO_NUM_DATA_SYMBOLS_MASK                                   0x00001ff0

#define ELR_SIG_UHR_SU_INFO_LDPC_EXTRA_SYMBOL_OFFSET                                0x00000000
#define ELR_SIG_UHR_SU_INFO_LDPC_EXTRA_SYMBOL_LSB                                   13
#define ELR_SIG_UHR_SU_INFO_LDPC_EXTRA_SYMBOL_MSB                                   13
#define ELR_SIG_UHR_SU_INFO_LDPC_EXTRA_SYMBOL_MASK                                  0x00002000

#define ELR_SIG_UHR_SU_INFO_CRC_0_OFFSET                                            0x00000000
#define ELR_SIG_UHR_SU_INFO_CRC_0_LSB                                               14
#define ELR_SIG_UHR_SU_INFO_CRC_0_MSB                                               17
#define ELR_SIG_UHR_SU_INFO_CRC_0_MASK                                              0x0003c000

#define ELR_SIG_UHR_SU_INFO_TAIL_0_OFFSET                                           0x00000000
#define ELR_SIG_UHR_SU_INFO_TAIL_0_LSB                                              18
#define ELR_SIG_UHR_SU_INFO_TAIL_0_MSB                                              23
#define ELR_SIG_UHR_SU_INFO_TAIL_0_MASK                                             0x00fc0000

#define ELR_SIG_UHR_SU_INFO_RESERVED_0B_OFFSET                                      0x00000000
#define ELR_SIG_UHR_SU_INFO_RESERVED_0B_LSB                                         24
#define ELR_SIG_UHR_SU_INFO_RESERVED_0B_MSB                                         31
#define ELR_SIG_UHR_SU_INFO_RESERVED_0B_MASK                                        0xff000000

#define ELR_SIG_UHR_SU_INFO_STA_ID_OFFSET                                           0x00000004
#define ELR_SIG_UHR_SU_INFO_STA_ID_LSB                                              0
#define ELR_SIG_UHR_SU_INFO_STA_ID_MSB                                              10
#define ELR_SIG_UHR_SU_INFO_STA_ID_MASK                                             0x000007ff

#define ELR_SIG_UHR_SU_INFO_DISREGARD_1A_OFFSET                                     0x00000004
#define ELR_SIG_UHR_SU_INFO_DISREGARD_1A_LSB                                        11
#define ELR_SIG_UHR_SU_INFO_DISREGARD_1A_MSB                                        13
#define ELR_SIG_UHR_SU_INFO_DISREGARD_1A_MASK                                       0x00003800

#define ELR_SIG_UHR_SU_INFO_CRC_1_OFFSET                                            0x00000004
#define ELR_SIG_UHR_SU_INFO_CRC_1_LSB                                               14
#define ELR_SIG_UHR_SU_INFO_CRC_1_MSB                                               17
#define ELR_SIG_UHR_SU_INFO_CRC_1_MASK                                              0x0003c000

#define ELR_SIG_UHR_SU_INFO_TAIL_1_OFFSET                                           0x00000004
#define ELR_SIG_UHR_SU_INFO_TAIL_1_LSB                                              18
#define ELR_SIG_UHR_SU_INFO_TAIL_1_MSB                                              23
#define ELR_SIG_UHR_SU_INFO_TAIL_1_MASK                                             0x00fc0000

#define ELR_SIG_UHR_SU_INFO_RESERVED_1B_OFFSET                                      0x00000004
#define ELR_SIG_UHR_SU_INFO_RESERVED_1B_LSB                                         24
#define ELR_SIG_UHR_SU_INFO_RESERVED_1B_MSB                                         30
#define ELR_SIG_UHR_SU_INFO_RESERVED_1B_MASK                                        0x7f000000

#define ELR_SIG_UHR_SU_INFO_RX_INTEGRITY_CHECK_PASSED_OFFSET                        0x00000004
#define ELR_SIG_UHR_SU_INFO_RX_INTEGRITY_CHECK_PASSED_LSB                           31
#define ELR_SIG_UHR_SU_INFO_RX_INTEGRITY_CHECK_PASSED_MSB                           31
#define ELR_SIG_UHR_SU_INFO_RX_INTEGRITY_CHECK_PASSED_MASK                          0x80000000

#endif

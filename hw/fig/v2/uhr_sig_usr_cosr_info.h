/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: ISC
 */

#ifndef _UHR_SIG_USR_COSR_INFO_H_
#define _UHR_SIG_USR_COSR_INFO_H_
#if !defined(__ASSEMBLER__)
#endif

#define NUM_OF_DWORDS_UHR_SIG_USR_COSR_INFO 1

struct uhr_sig_usr_cosr_info {
#ifndef WIFI_BIT_ORDER_BIG_ENDIAN
             uint32_t sta_id                                                  : 11,
                      sta_mcs                                                 :  5,
                      nss                                                     :  3,
                      unequal_modulation                                      :  1,
                      txbf_coding_modulation_pattern                          :  2,
                      ldpc_mode                                               :  1,
                      reserved_0b                                             :  8,
                      rx_integrity_check_passed                               :  1;
#else
             uint32_t rx_integrity_check_passed                               :  1,
                      reserved_0b                                             :  8,
                      ldpc_mode                                               :  1,
                      txbf_coding_modulation_pattern                          :  2,
                      unequal_modulation                                      :  1,
                      nss                                                     :  3,
                      sta_mcs                                                 :  5,
                      sta_id                                                  : 11;
#endif
};

#define UHR_SIG_USR_COSR_INFO_STA_ID_OFFSET                                         0x00000000
#define UHR_SIG_USR_COSR_INFO_STA_ID_LSB                                            0
#define UHR_SIG_USR_COSR_INFO_STA_ID_MSB                                            10
#define UHR_SIG_USR_COSR_INFO_STA_ID_MASK                                           0x000007ff

#define UHR_SIG_USR_COSR_INFO_STA_MCS_OFFSET                                        0x00000000
#define UHR_SIG_USR_COSR_INFO_STA_MCS_LSB                                           11
#define UHR_SIG_USR_COSR_INFO_STA_MCS_MSB                                           15
#define UHR_SIG_USR_COSR_INFO_STA_MCS_MASK                                          0x0000f800

#define UHR_SIG_USR_COSR_INFO_NSS_OFFSET                                            0x00000000
#define UHR_SIG_USR_COSR_INFO_NSS_LSB                                               16
#define UHR_SIG_USR_COSR_INFO_NSS_MSB                                               18
#define UHR_SIG_USR_COSR_INFO_NSS_MASK                                              0x00070000

#define UHR_SIG_USR_COSR_INFO_UNEQUAL_MODULATION_OFFSET                             0x00000000
#define UHR_SIG_USR_COSR_INFO_UNEQUAL_MODULATION_LSB                                19
#define UHR_SIG_USR_COSR_INFO_UNEQUAL_MODULATION_MSB                                19
#define UHR_SIG_USR_COSR_INFO_UNEQUAL_MODULATION_MASK                               0x00080000

#define UHR_SIG_USR_COSR_INFO_TXBF_CODING_MODULATION_PATTERN_OFFSET                 0x00000000
#define UHR_SIG_USR_COSR_INFO_TXBF_CODING_MODULATION_PATTERN_LSB                    20
#define UHR_SIG_USR_COSR_INFO_TXBF_CODING_MODULATION_PATTERN_MSB                    21
#define UHR_SIG_USR_COSR_INFO_TXBF_CODING_MODULATION_PATTERN_MASK                   0x00300000

#define UHR_SIG_USR_COSR_INFO_LDPC_MODE_OFFSET                                      0x00000000
#define UHR_SIG_USR_COSR_INFO_LDPC_MODE_LSB                                         22
#define UHR_SIG_USR_COSR_INFO_LDPC_MODE_MSB                                         22
#define UHR_SIG_USR_COSR_INFO_LDPC_MODE_MASK                                        0x00400000

#define UHR_SIG_USR_COSR_INFO_RESERVED_0B_OFFSET                                    0x00000000
#define UHR_SIG_USR_COSR_INFO_RESERVED_0B_LSB                                       23
#define UHR_SIG_USR_COSR_INFO_RESERVED_0B_MSB                                       30
#define UHR_SIG_USR_COSR_INFO_RESERVED_0B_MASK                                      0x7f800000

#define UHR_SIG_USR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_OFFSET                      0x00000000
#define UHR_SIG_USR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_LSB                         31
#define UHR_SIG_USR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_MSB                         31
#define UHR_SIG_USR_COSR_INFO_RX_INTEGRITY_CHECK_PASSED_MASK                        0x80000000

#endif

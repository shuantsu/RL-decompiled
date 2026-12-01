/* sub_1416a5ef0 @ 0x1416a5ef0
 * 2361 bytes, 120 blocks, 603 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a5f05 __chkstk
 *   0x1416a6039 strncmp (import)
 *   0x1416a6061 strncmp (import)
 *   0x1416a6086 strncmp (import)
 *   0x1416a60ae strncmp (import)
 *   0x1416a60dd strncmp (import)
 *   0x1416a610c strncmp (import)
 *   0x1416a613b strncmp (import)
 *   0x1416a6167 strncmp (import)
 *   0x1416a6193 strncmp (import)
 *   0x1416a61b3 strncmp (import)
 *   0x1416a61fd sub_1416b0e70
 *   0x1416a6384 sub_1416a4460
 *   0x1416a63c3 (indirect)
 *   0x1416a64de sub_1416a4460
 *   0x1416a65b6 sub_14169ec20
 *   0x1416a6605 (indirect)
 *   0x1416a6640 sub_14169ec20
 *   0x1416a668e sub_1416a4fe0
 *   0x1416a66b0 sub_14169ec20
 *   0x1416a66c8 (indirect)
 *   0x1416a6715 sub_1416a5b90
 *   0x1416a6733 sub_1416a4e50
 *   0x1416a6746 sub_1416a5d40
 *   0x1416a67d9 sub_1416a4e20
 *   0x1416a6815 __security_check_cookie
 * structure: 57 ifs, 0 switches, 4 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142059688 "UTF8)"
 *   0x142059690 "UCP)"
 *   0x142059698 "NO_START_OPT)"
 *   0x1420596a8 "CR)"
 *   0x1420596ac "LF)"
 *   0x1420596b0 "CRLF)"
 *   0x1420596b8 "ANY)"
 *   0x1420596c0 "ANYCRLF)"
 *   0x1420596d0 "BSR_ANYCRLF)"
 *   0x1420596e0 "BSR_UNICODE)"
 * globals:
 *   0x142059fc0 g_142059fc0 addr
 *   0x1423a73f8 g_1423a73f8 read 8
 *   0x1423a7400 g_1423a7400 read 8
 * interface:
 *   signature: i64@rax sub_1416a5ef0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a5ef0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[8];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a5ef0_32) == 48, "");

struct s_1416a5ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a5ef0_33) == 3, "");

// 0x1416a5ef0 sub_1416a5ef0 (2361 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a5ef0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v15, *v24, *v28, *v36, *v58;
    uint32_t v2, v8, v9, v10, v11, v12, v13, v17, v25, v26, v31, v33, v35, v37, v39, v40, v41, v43, v47,
        v48, v49, v50, v52;
    uint64_t v3, v4, v14, v16, v19, v21, v22, v27, v29, v30, v34, v38, v44, v46, v54, v57;
    int32_t v5, v6, v18, v23, v51, v53, v55;
    struct s_1416a5ef0_32 *v20;
    int64_t v32;
    struct s_1416a5ef0_33 *v42;
    uint8_t v45;
    uint16_t v56;
    uint32_t local_1148;
    uint32_t local_1144;
    uint8_t local_1140[8];
    uint32_t local_1138;
    uint32_t local_1134;
    uint64_t local_1130;
    uint64_t local_1128;
    uint64_t local_1120;
    uint64_t local_1118;
    uint64_t local_1110;
    uint64_t local_1108;
    uint64_t local_1100;
    uint64_t local_10f8;
    uint64_t local_10f0;
    uint64_t local_10e8;
    uint64_t local_10e0;
    uint64_t local_10d8;
    uint64_t local_10d0;
    uint64_t local_10c8;
    uint64_t local_10c0;
    uint64_t local_10b8;
    uint64_t local_10b0;
    uint64_t local_10a8;
    uint8_t local_10a0[8];
    uint32_t local_1098;
    uint8_t local_1094[8];
    uint8_t local_108c[8];
    uint32_t local_1084;
    uint32_t local_1080;
    uint8_t local_107c[12];
    uint32_t local_1070;
    uint32_t local_106c;
    uint32_t local_1068;
    uint8_t local_1064[2];
    uint8_t local_1058;

    __chkstk();
    local_1108 = (uint64_t)a4;
    local_1110 = (uint64_t)a1;
    v1 = (void *)a5;
    v2 = a2;
    local_1120 = (uint64_t)v1;
    local_1100 = (uint64_t)a3;
    local_1138 = 1;
    local_1148 = 0;
    *(ptr_u *)local_1140 = a1;
    if (a4 != NULL) {
        *(uint64_u *)a4 = 0;
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0;
        }
        if (v1 != NULL) {
            v3 = a6;
            *(uint32_u *)v1 = 0;
            v4 = v3 != 0 ? v3 : (uint64_t)&g_142059fc0;
            local_1118 = v4;
            local_10f8 = v4;
            local_10f0 = v4 + 256;
            local_10e8 = v4 + 512;
            local_10e0 = v4 + 832;
            if ((a2 & 0xd8038580) == 0) {
                if (*(uint8_t *)a1 != 40) {
                    v5 = 0;
                } else {
                    v6 = 1;
                    v5 = 0;
                    do {
                        if (*(uint8_t *)(a1 + v6) != 42) break;
                        v7 = a1 + 2 + v5;
                        if ((uint32_t)strncmp(v7, "UTF8)", 5) /* likely */ != 0) {
                            if ((uint32_t)strncmp(v7, "UCP)", 4) /* likely */ != 0) {
                                if ((uint32_t)strncmp(v7, "NO_START_OPT)", 13) /* likely */ != 0) {
                                    if ((uint32_t)strncmp(v7, "CR)", 3) /* likely */ != 0) {
                                        if ((uint32_t)strncmp(v7, "LF)", 3) /* likely */ != 0) {
                                            if ((uint32_t)strncmp(v7, "CRLF)", 5) /* likely */ != 0) {
                                                if ((uint32_t)strncmp(v7, "ANY)", 4) /* likely */ != 0) {
                                                    if ((uint32_t)strncmp(v7, "ANYCRLF)", 8) /* likely */ != 0) {
                                                        if ((uint32_t)strncmp(v7, "BSR_ANYCRLF)", 12) /* likely */ != 0) {
                                                            if ((uint32_t)strncmp(v7, "BSR_UNICODE)", 12) /* likely */ != 0) break;
                                                            v8 = 0x1000000;
                                                        } else {
                                                            v8 = 0x800000;
                                                        }
                                                        v9 = v2 & 0xfe7fffff;
                                                        v5 = v5 + 14;
                                                        v6 = v6 + 14;
                                                    } else {
                                                        v9 = v2 & 0xff8fffff;
                                                        v8 = 0x500000;
                                                        v5 = v5 + 10;
                                                        v6 = v6 + 10;
                                                    }
                                                } else {
                                                    v9 = v2 & 0xff8fffff;
                                                    v8 = 0x400000;
                                                    v5 = v5 + 6;
                                                    v6 = v6 + 6;
                                                }
                                            } else {
                                                v9 = v2 & 0xff8fffff;
                                                v8 = 0x300000;
                                                v5 = v5 + 7;
                                                v6 = v6 + 7;
                                            }
                                        } else {
                                            v9 = v2 & 0xff8fffff;
                                            v8 = 0x200000;
                                            v5 = v5 + 5;
                                            v6 = v6 + 5;
                                        }
                                    } else {
                                        v9 = v2 & 0xff8fffff;
                                        v8 = 0x100000;
                                        v5 = v5 + 5;
                                        v6 = v6 + 5;
                                    }
                                    v2 = v9 | v8;
                                } else {
                                    v5 = v5 + 15;
                                    v6 = v6 + 15;
                                    v2 = v2 | 0x4000000;
                                }
                            } else {
                                v5 = v5 + 6;
                                v6 = v6 + 6;
                                v2 = v2 | 0x20000000;
                            }
                        } else {
                            v5 = v5 + 7;
                            v6 = v6 + 7;
                            v2 = v2 | 0x800;
                        }
                    } while (*(uint8_t *)(a1 + v5) == 40);
                    v1 = (void *)local_1120;
                }
                v10 = (v2 >> 11) & 1;
                if (v10 != 0 && !((v2 >> 13) & 1)) {
                    v11 = (uint32_t)sub_1416b0e70(a1, 0xffffffff, v1);
                    local_1148 = v11;
                    if (v11 != 0) {
                        local_1148 = 44;
                        v12 = 44;
                        goto L_b114;
                    }
                }
                if ((v2 >> 29) & 1) {
                    v12 = 67;
                    local_1148 = v12;
                } else if ((v2 & 0x1800000) == 0x1800000) {
                    v12 = 56;
                    local_1148 = v12;
                } else {
                    v13 = v2 & 0x700000;
                    if (v13 > 0x300000) {
                        if (v13 == 0x400000) {
                            local_106c = 1;
                        } else {
                            if (v13 != 0x500000) {
                                v12 = 56;
                                goto L_b112;
                            }
                            local_106c = 2;
                        }
                    } else if (v13 == 0x300000) {
                        local_106c = 0;
                        local_1068 = 2;
                        *(uint16_u *)local_1064 = 2573;
                    } else if (v13 == 0) {
                        local_106c = 2;
                    } else if (v13 == 0x100000) {
                        local_106c = 0;
                        *(uint8_t *)local_1064 = 13;
                        local_1068 = 1;
                    } else {
                        if (v13 != 0x200000) {
                            v12 = 56;
                            goto L_b112;
                        }
                        local_106c = 0;
                        *(uint8_t *)local_1064 = 10;
                        local_1068 = 1;
                    }
                    *(uint64_u *)local_108c = 0;
                    local_10d0 = (uint64_t)&local_1058;
                    local_10b0 = (uint64_t)&local_1058;
                    local_10d8 = (uint64_t)&local_1058;
                    *(uint64_u *)local_1094 = 0;
                    *(uint64_u *)local_10a0 = 0;
                    local_10a8 = 0;
                    local_1098 = 4096;
                    local_10c8 = (uint64_t)a1;
                    v14 = 0xffffffffffffffff;
                    do {
                        v14 = v14 + 1;
                        v15 = a1 + v14;
                    } while (*(uint8_t *)v15 != 0);
                    *(uint64_u *)local_107c = 0;
                    local_10c0 = (uint64_t)v15;
                    v16 = v5 + (uint64_t)a1;
                    local_1080 = v2;
                    local_1128 = v16;
                    *(uint64_u *)local_1140 = v16;
                    local_10b8 = 0;
                    local_1130 = (uint64_t)&local_1058;
                    local_1058 = 125;
                    sub_1416a4460(v2, &local_1130, local_1140, &local_1148, 0, 0, 0, 0, &local_1134, &local_1144, 0, &local_10f8, &local_1138);
                    v17 = local_1148;
                    if (v17 != 0) {
                        v12 = v17;
                    } else {
                        v18 = local_1138;
                        if (v18 < 65537) {
                            v19 = (int64_t)v18 + 48 + (int32_t)(*(uint32_u *)&local_10a0[4] * *(uint32_u *)local_10a0);
                            v20 = (struct s_1416a5ef0_32 *)((fn_t)*(uint64_u *)&g_1423a73f8)(v19, __noarg, v17) /* likely */;
                            if (v20 != NULL) {
                                v20->f0x0_32 = 0x50435245;
                                v20->f0x4_32 = v19;
                                v20->f0x8_32 = local_1080;
                                v20->f0xc_16 = *(uint16_u *)local_107c;
                                v20->f0x18_16 = 48;
                                v20->f0xe_16 = 0;
                                v20->f0x14_32 = 0;
                                v20->f0x1a_16 = *(uint16_u *)&local_10a0[4];
                                v20->f0x1c_16 = *(uint16_u *)local_10a0;
                                v21 = local_1118;
                                v20->f0x1e_16 = 0;
                                v20->f0x28_64 = 0;
                                v20->f0x20_64 = v21 == (uint64_t)&g_142059fc0 ? 0 : v21;
                                *(uint32_u *)&local_1094[4] = *(uint32_u *)local_1094;
                                *(uint32_u *)local_1094 = 0;
                                local_1084 = 0;
                                *(uint32_u *)local_10a0 = 0;
                                v22 = v20->f0x18_16 + (uint64_t)v20;
                                local_10a8 = v22;
                                v23 = v20->f0x1c_16 * (uint32_t)v20->f0x1a_16;
                                local_10b0 = local_10d8;
                                *(uint64_u *)local_1140 = local_1128;
                                v24 = (void *)(v23 + v22);
                                local_10d0 = (uint64_t)v24;
                                *(uint64_u *)&local_107c[4] = 0;
                                local_1070 = 0;
                                local_10b8 = 0;
                                *(uint8_t *)v24 = 125;
                                v25 = v20->f0x8_32;
                                local_1130 = (uint64_t)v24;
                                sub_1416a4460(v25, &local_1130, local_1140, &local_1148, 0, 0, 0, 0, &local_1134, &local_1144, 0, &local_10f8, 0);
                                v20->f0x10_16 = *(uint16_u *)local_1094;
                                v20->f0x12_16 = *(uint16_u *)local_108c;
                                v20->f0xc_16 = *(uint16_u *)local_107c;
                                v26 = local_1148;
                                local_1144 = *(uint32_u *)&local_107c[8] != 0 ? 0xffffffff : local_1144;
                                if (v26 != 0) {
                                    v27 = __clobbered_rdx;
                                } else {
                                    local_1148 = *(uint8_t *)*(uint64_u *)local_1140 != 0 ? 22 : v26;
                                    v27 = 22;
                                }
                                v28 = (void *)local_1130;
                                *(uint8_t *)v28 = 0;
                                v29 = local_10b0;
                                v30 = local_10d8;
                                v31 = (int64_t)((uint64_t)v28 + 1 - (uint64_t)v24) > v18 ? 23 : local_1148;
                                local_1148 = v31;
                                if (v29 <= v30 || v31 != 0) {
                                    v32 = 0xffffffffffffffff;
                                    v33 = v31;
                                } else {
                                    v32 = 0xffffffffffffffff;
                                    v34 = 0;
                                    for (v33 = v31; v29 > v30; v29 = local_10b0, v33 = v35) {
                                        v36 = (void *)(v29 - 2);
                                        local_10b0 = (uint64_t)v36;
                                        v37 = ((uint32_t)*(uint8_t *)v36 << 8) | *(uint8_t *)(v29 - 1);
                                        v38 = v37 + (uint64_t)v24;
                                        v39 = (uint32_t)*(uint8_t *)v38 << 8;
                                        v27 = v37 + 1 + (uint64_t)v24;
                                        local_1128 = v27;
                                        v40 = v39 | *(uint8_t *)v27;
                                        if (v40 != (uint32_t)v32) {
                                            v34 = sub_14169ec20(v24, v10, v40);
                                            v27 = local_1128;
                                            v32 = v40;
                                        }
                                        if (v34 == 0) {
                                            local_1148 = 53;
                                            v33 = 53;
                                            break;
                                        }
                                        *(uint8_t *)v38 = (uint8_t)(((uint32_t)v34 - (uint32_t)(uint64_t)v24) >> 8);
                                        *(uint8_t *)v27 = (uint8_t)v34 - (uint8_t)(uint64_t)v24;
                                        v35 = local_1148;
                                        v30 = local_10d8;
                                        if (v35 != 0) {
                                            v33 = v35;
                                            break;
                                        }
                                    }
                                }
                                if ((int32_t)local_1098 >= 4097) {
                                    ((fn_t)*(uint64_u *)&g_1423a7400)(v30, v27, v32) /* likely */;
                                    v33 = local_1148;
                                }
                                if (v33 == 0) {
                                    v41 = v20->f0x12_16 > v20->f0x10_16 ? 15 : v33;
                                    local_1148 = v41;
                                    v33 = v41;
                                }
                                if (local_1070 != 0) {
                                    v42 = (struct s_1416a5ef0_33 *)sub_14169ec20(v24, v10, 0xffffffff);
                                    if (v42 != NULL) {
                                        do {
                                            v43 = ((uint32_t)v42->f0x1_8 << 8) | v42->f0x2_8;
                                            if (v43 != 0) goto continue_b85;
                                            v44 = (((uint64_t)*(uint8_t *)((void *)v42 - 2) << 8) | *(uint8_t *)((void *)v42 - 1)) + (uint64_t)v42 - 3;
                                            v45 = *(uint8_t *)v44;
                                            *(uint8_t *)v44 = v43;
                                            v46 = sub_1416a4fe0(v42, (v20->f0x8_32 >> 11) & 1, 1, &local_10f8);
                                            *(uint8_t *)v44 = v45;
                                            if ((int32_t)v46 < 0) {
                                                if ((uint32_t)v46 != -2) {
                                                    v47 = (uint32_t)v46 == -4 ? (uint32_t)70 : 25;
                                                    local_1148 = v47;
                                                    v33 = v47;
                                                    goto L_b87;
                                                }
                                                local_1148 = 36;
                                                ((fn_t)*(uint64_u *)&g_1423a7400)(v20) /* likely */;
                                                a1 = (void *)local_1110;
                                                v12 = local_1148;
                                                goto L_b113;
                                            }
                                            v42->f0x2_8 = v46;
                                            v42->f0x1_8 = (uint8_t)(v46 >> 8);
                                        continue_b85:
                                            v42 = (struct s_1416a5ef0_33 *)sub_14169ec20((void *)v42 + 3, v10, 0xffffffff);
                                        } while (v42 != NULL);
                                        v33 = local_1148;
                                    }
                                }
                            L_b87:
                                if (v33 != 0) {
                                    ((fn_t)*(uint64_u *)&g_1423a7400)(v20) /* likely */;
                                    v48 = local_1110;
                                    v12 = local_1148;
                                    *(uint32_u *)local_1120 = *(uint32_u *)local_1140 - v48;
                                    goto L_b114;
                                }
                                v49 = v20->f0x8_32;
                                if (((uint8_t)v49 & 0x10) == 0) {
                                    v50 = *(uint32_u *)&local_108c[4];
                                    if ((uint32_t)sub_1416a5b90(v24, 0, v50) == 0) {
                                        v51 = local_1134;
                                        if (v51 > -1) {
                                            v52 = v51;
                                        } else {
                                            v53 = (uint32_t)sub_1416a4e50(v24);
                                            if (v53 <= -1) {
                                                if ((uint32_t)sub_1416a5d40(v24, 0, v50) == 0) goto L_b103;
                                                v20->f0xc_16 = v20->f0xc_16 | 8;
                                                goto L_b103;
                                            }
                                            v52 = v53;
                                        }
                                        v54 = (uint8_t)v52;
                                        if (!((v52 >> 8) & 1) || *(uint8_t *)(v54 + local_10f0) != (uint8_t)v52) {
                                            v54 = v52;
                                        }
                                        v20->f0xc_16 = v20->f0xc_16 | 2;
                                        v20->f0x14_16 = v54;
                                    } else {
                                        v20->f0x8_32 = v49 | 0x10;
                                    }
                                }
                            L_b103:
                                v55 = local_1144;
                                if (v55 < 0 || ((v20->f0x8_8 & 0x10) != 0 && !(((uint32_t)v55 >> 9) & 1))) {
                                    return (uint64_t)v20;
                                }
                                if (((uint32_t)v55 >> 8) & 1 && *(uint8_t *)((uint8_t)v55 + local_10f0) == (uint8_t)v55) {
                                    v56 = (uint32_t)v55 & 0xfffffeff;
                                } else {
                                    v56 = v55;
                                }
                                v20->f0xc_16 = v20->f0xc_16 | 4;
                                v20->f0x16_16 = v56;
                                return (uint64_t)v20;
                            }
                            v12 = (uint64_t)v20 + 21;
                            local_1148 = v12;
                        } else {
                            v12 = 20;
                            local_1148 = v12;
                        }
                    }
                }
            L_b113:
                *(uint32_u *)local_1120 = *(uint32_u *)local_1140 - (uint32_t)(uint64_t)a1;
                goto L_b114;
            }
            v12 = 17;
        L_b112:
            local_1148 = v12;
            *(uint32_u *)local_1120 = *(uint32_u *)local_1140 - (uint32_t)(uint64_t)a1;
        } else {
            local_1148 = 16;
            v12 = 16;
        }
    L_b114:
        v57 = sub_1416a4e20(v12);
        *(uint64_u *)local_1108 = v57;
        v58 = (void *)local_1100;
        if (v58 != NULL) {
            *(uint32_u *)v58 = v12;
        }
        return 0;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = 99;
    }
    return 0;
}

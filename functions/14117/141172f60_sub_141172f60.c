/* sub_141172f60 @ 0x141172f60
 * 2286 bytes, 95 blocks, 544 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141172ff5 sub_141123260
 *   0x141173053 sub_141123260
 *   0x14117309a memset (import)
 *   0x1411730ad memcpy (import)
 *   0x1411731e0 sub_141194be0
 *   0x1411731e7 sub_141173860
 *   0x1411731f7 sub_1411950c0
 *   0x141173200 sub_141173fc0
 *   0x141173239 sub_141123260
 *   0x141173299 memset (import)
 *   0x1411732b9 memcpy (import)
 *   0x141173320 sub_141188760
 *   0x141173380 sub_141123260
 *   0x1411733b0 sub_141123260
 *   0x1411733da sub_141123260
 *   0x141173409 sub_141123260
 *   0x141173430 (indirect)
 *   0x141173432 sub_141123240
 *   0x1411734c5 sub_141123260
 *   0x141173638 __security_check_cookie
 *   0x141173689 sub_141172a20
 *   0x141173693 sub_141123260
 *   0x1411736c7 sub_141123260
 *   0x1411737d6 sub_141123260
 *   0x141173800 sub_141123260
 *   0x141173827 sub_141123260
 * structure: 56 ifs, 0 switches, 6 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f4bab0 "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp"
 *   0x141f4bae0 "OODLE ERROR : corruption : excess_stream_bytes > comp_bytes\n"
 *   0x141f4bb20 "OODLE ERROR : corruption : b >= f\n"
 *   0x141f4bb48 "OODLE ERROR : corruption : b >= f-16\n"
 *   0x141f4bb70 "OODLE ERROR : corruption : b >= safe_space+(32)\n"
 *   0x141f4bbb0 "OODLE ERROR : corruption : f <= safe_space + sizeof(safe_spa..."
 *   0x141f4bbf8 "OODLE ERROR : corruption : ptr_delta == 0\n"
 *   0x141f4bc28 "OODLE ERROR : corruption : invalid excess stream\n"
 *   0x141f4bc60 "OODLE ERROR : corruption : excess_u32_count > excesses_count..."
 *   0x141f4bca0 "OODLE ERROR : corruption : excesses_u32_ptr <= excesses_u32_..."
 *   0x141f4bcf0 "OODLE ERROR : corruption : excesses_u32_ptr < excesses_u32_e..."
 *   0x141f4bd30 "OODLE ERROR : corruption : excesses_u32_ptr == excesses_u32_..."
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i32@rax sub_141172f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58 (unused), i8 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141172f60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141172f60_32) == 16, "");

// 0x141172f60 sub_141172f60 (2286 bytes)
// likely: the result (heuristic)
int32_t sub_141172f60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint32_t a13)
{
    struct s_141172f60_32 *v1, *v67;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v31, v36, v41, v44, v45, v46, v47, v53, v54, v61, v62, v64, v65, v66;
    int32_t v3, v37;
    uint8_t v17, v57;
    int64_t v19, v30, v32, v38, v39, v42, v43, v59, v60;
    uint32_t v25, v33, v34, v35, v40, v55, v56, v58;
    uint128_t v48, v49, v50, v63;
    uint16_t v51, v52;
    uint8_t local_9d8;
    uint32_t local_9d4;
    uint64_t local_9d0;
    uint64_t local_9c8;
    uint64_t local_9c0;
    uint64_t local_9b8;
    uint64_t local_9b0;
    uint64_t local_9a8;
    uint64_t local_9a0;
    uint64_t local_998;
    uint64_t local_990;
    uint64_t local_988;
    uint64_t local_980;
    uint64_t local_978;
    uint64_t local_970;
    uint64_t local_968;
    uint64_t local_958;
    uint64_t local_950;
    uint64_t local_948;
    uint64_t local_940;
    uint64_t local_938;
    uint32_t local_930;
    uint32_t local_92c;
    uint128_t local_928;
    uint8_t local_918[2048];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[80];
    uint8_t local_78[32];

    v1 = (struct s_141172f60_32 *)a7;
    v2 = a10;
    local_9c0 = a5;
    local_9b8 = a9;
    v3 = a13;
    local_9d4 = v3;
    local_990 = a4;
    local_998 = a3;
    local_9b0 = a2;
    local_9d0 = a1;
    if (a1 >= a2 && a12 == 0) {
        return 0xffffffff;
    }
    if (v3 <= (int64_t)(a2 - a1)) {
        local_9a8 = 0;
        v4 = a2 - v3;
        local_9d8 = 0;
        local_988 = v4;
        if (v4 > a1 + 64) {
            v5 = v4;
        } else {
            local_9d8 = 1;
            if (v4 < a1) {
                sub_141123260();
                v6 = *(uint64_u *)&g_142398538;
                if (v6 == 0) {
                    sub_141123240();
                    return 0xffffffff;
                }
                v7 = 1564;
                v8 = (uint64_t)"OODLE ERROR : corruption : b >= f\n";
                goto L_b45;
            }
            v9 = v4 - a1;
            memset(local_f8, 0, 160) /* likely */;
            memcpy(local_c8, a1, (v3 < 48 ? (int64_t)v3 : 48) + v9) /* likely */;
            a1 = (uint64_t)local_c8;
            v4 = (uint64_t)local_c8 + v9;
            v5 = __clobbered_rcx;
        }
        v10 = *(uint64_u *)a1;
        v11 = *(uint64_u *)(v4 - 8);
        v12 = v4 - 7;
        local_9a0 = a1;
        local_9c8 = 7;
        if (a12 != 0) {
            v13 = 7;
            v14 = a1;
        } else {
            if (v11 < 0x200000000000) {
                return 0xffffffff;
            }
            v15 = *(uint64_u *)(v4 - 15);
            v16 = (uint64_t)(63 - (uint32_t)(v11 == 0 ? v5 : 63 - clz64(v11))) << 1;
            v17 = v16 + 1;
            v18 = v16 + 8;
            local_9a8 = (v11 >> ((64 - v17) & 0x3f)) - 1;
            v14 = local_9a0;
            v13 = v18 - (v18 & 0xfffffffffffffff8);
            local_9c8 = v13;
            v12 = v12 - (v18 >> 3);
            v11 = (v15 >> ((63 - (uint8_t)v18) & 0x3f)) | (v11 << (v17 & 0x3f));
        }
        v19 = local_9c0;
        if (v19 < 1) {
            v20 = 7;
            v21 = a1 + 7;
            v22 = bswap64(v10);
            v23 = local_9c8;
        } else {
            v24 = local_998;
            local_958 = v24;
            local_950 = v19 + v24;
            local_948 = local_9b8;
            local_940 = v14;
            local_930 = 0;
            local_928 = 0;
            v25 = a6;
            local_92c = -(uint32_t)(63 - v13) & 7;
            local_938 = ((int64_t)(70 - v13) >> 3) + v12;
            if (v25 != 0) {
                if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
                    v26 = sub_141173fc0(&local_958);
                } else {
                    v26 = sub_1411950c0(&local_958);
                }
            } else if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
                v26 = sub_141173860(&local_958);
            } else {
                v26 = sub_141194be0(&local_958);
            }
            if ((uint8_t)v26 == 0) {
                return 0xffffffff;
            }
            v27 = local_940;
            v28 = local_938;
            if (v28 <= v27 + 64) {
                if (local_9d8 != 0) {
                    if (v28 >= v27 - 16) {
                        if (v28 >= (uint64_t)local_d8) {
                            if (v27 <= (uint64_t)local_78) goto L_b28;
                            sub_141123260();
                            v6 = *(uint64_u *)&g_142398538;
                            if (v6 == 0) {
                                sub_141123240();
                                return 0xffffffff;
                            }
                            v8 = (uint64_t)"OODLE ERROR : corruption : f <= safe_space + sizeof(safe_space) -(32)\n";
                        } else {
                            sub_141123260();
                            v6 = *(uint64_u *)&g_142398538;
                            if (v6 == 0) {
                                sub_141123240();
                                return 0xffffffff;
                            }
                            v8 = (uint64_t)"OODLE ERROR : corruption : b >= safe_space+(32)\n";
                        }
                    } else {
                        sub_141123260();
                        v6 = *(uint64_u *)&g_142398538;
                        if (v6 == 0) {
                            sub_141123240();
                            return 0xffffffff;
                        }
                        v8 = (uint64_t)"OODLE ERROR : corruption : b >= f-16\n";
                    }
                } else {
                    if (v28 >= v27) {
                        v29 = v28 - v27;
                        v30 = v27 - local_9d0;
                        v31 = v30 < 48 ? v30 : 48;
                        v32 = local_9b0 - v28;
                        local_9d0 = v32 < 48 ? v32 : 48;
                        memset(local_f8, 0, 160) /* likely */;
                        memcpy(local_c8 - v31, v27 - v31, local_9d0 + v31 + v29) /* likely */;
                        v27 = (uint64_t)local_c8;
                        v28 = (uint64_t)local_c8 + v29;
                        goto L_b28;
                    }
                    sub_141123260();
                    v6 = *(uint64_u *)&g_142398538;
                    if (v6 == 0) {
                        sub_141123240();
                        return 0xffffffff;
                    }
                    v8 = (uint64_t)"OODLE ERROR : corruption : b >= f\n";
                }
                v7 = 1707;
                goto L_b45;
            }
        L_b28:
            v33 = local_930;
            v21 = v27 + 7;
            v12 = v28 - 7;
            v34 = a6;
            v20 = (uint64_t)v33 + 7;
            v22 = bswap64(*(uint64_u *)v27) << ((uint8_t)v33 & 0x3f);
            v35 = local_92c;
            v11 = *(uint64_u *)(v28 - 8) << ((uint8_t)v35 & 0x3f);
            local_9d0 = v20;
            v23 = (uint64_t)v35 + 7;
            local_9c8 = v23;
            if (v34 >= 2) {
                sub_141188760(local_9b8, local_9c0, v34, local_990);
                v20 = local_9d0;
                v23 = local_9c8;
            }
        }
        v36 = local_988;
        if (a12 == 0) {
            v37 = local_9d4;
        } else {
            v38 = 63 - v23;
            v39 = 63 - v20;
            if (-((int64_t)(v39 + (uint64_t)((uint32_t)(v39 >> 63) & 7)) >> 3) - ((int64_t)(((uint32_t)(v38 >> 63) & 7) + (uint64_t)v38) >> 3) - v12 + v21 != 0) {
                sub_141123260();
                v6 = *(uint64_u *)&g_142398538;
                if (v6 == 0) {
                    sub_141123240();
                    return 0xffffffff;
                }
                v7 = 1781;
                v8 = (uint64_t)"OODLE ERROR : corruption : ptr_delta == 0\n";
                goto L_b45;
            }
            v40 = local_9d4;
            if (v40 == 0) {
                v37 = v40;
            } else {
                v12 = local_9b0;
                v37 = v40;
                v20 = 63;
                v23 = 63;
                v21 = v36;
                v22 = 0;
                v36 = v12;
                v11 = 0;
            }
        }
        v41 = local_9a8;
        if (v41 != 0 || v37 > 0) {
            local_968 = v23;
            local_948 = v22;
            local_940 = v20;
            local_958 = v21;
            local_950 = v36;
            local_970 = v11;
            local_980 = v12;
            local_978 = v36;
            v42 = sub_141172a20(&local_958, &local_980, local_918, local_118, v41);
            if (v42 > -1) {
                v43 = a8;
                if (v42 <= v43) {
                    v44 = v2 + (v43 << 2);
                    v45 = v44 - 28;
                    v46 = (uint64_t)local_918 + (v42 << 2);
                    if (v2 >= v45) {
                        v47 = (uint64_t)local_918;
                    } else {
                        v47 = (uint64_t)local_918;
                        for (;;) {
                            v48 = v1->f0x0_64;
                            v49 = v_eq8x16(v48, u128(0xffffffffffffffff, 0xffffffffffffffff));
                            v50 = v_add16x8(v_shuffle8x16(v48, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), u128(0x3000300030003, 0x3000300030003));
                            v51 = ((uint16_t)((v49 >> 103) & 1) << 12) | (((uint16_t)((v49 >> 95) & 1) << 11) | (((uint16_t)((v49 >> 87) & 1) << 10) | (((uint16_t)((v49 >> 79) & 1) << 9) | (((uint16_t)((v49 >> 71) & 1) << 8) | (((uint8_t)((v49 >> 63) & 1) << 7) | (((uint8_t)((v49 >> 55) & 1) << 6) | (((uint8_t)((v49 >> 47) & 1) << 5) | (((uint8_t)((v49 >> 39) & 1) << 4) | (((uint8_t)((v49 >> 31) & 1) << 3) | (((uint8_t)((v49 >> 23) & 1) << 2) | (((uint8_t)((v49 >> 15) & 1) << 1) | ((v49 >> 7) & 1))))))))))));
                            v52 = ((uint16_t)((int128_t)v49 < 0) << 15) | (((uint16_t)((v49 >> 119) & 1) << 14) | (((uint16_t)((v49 >> 111) & 1) << 13) | v51));
                            *(uint128_u *)v2 = v_shuffle16x8(v50, 0, 0, 8, 1, 9, 2, 10, 3, 11);
                            *(uint128_u *)(v2 + 16) = v_shuffle16x8(v50, 0, 4, 12, 5, 13, 6, 14, 7, 15);
                            if (v52 == 0) goto continue_b81;
                            v53 = v52;
                            do {
                                v54 = v47 + 4;
                                *(uint32_u *)(v2 + ((int64_t)(int32_t)((uint32_t)v53 == 0 ? (uint64_t)v42 : (uint64_t)ctz32((uint32_t)v53)) << 2)) = *(uint32_u *)v47 + 258;
                                v55 = v53 - 1;
                                v56 = (uint32_t)v53 & v55;
                                v47 = v54;
                                v53 = v56;
                                v42 = v55;
                            } while (v56 != 0);
                            if (v54 <= v46) {
                                v47 = v54;
                                v42 = v55;
                                goto continue_b81;
                            }
                            sub_141123260();
                            v6 = *(uint64_u *)&g_142398538;
                            if (v6 == 0) {
                                sub_141123240();
                                return 0xffffffff;
                            }
                            v7 = 1886;
                            v8 = (uint64_t)"OODLE ERROR : corruption : excesses_u32_ptr <= excesses_u32_end\n";
                            goto L_b45;
                        continue_b81:
                            v2 = v2 + 32;
                            if (v2 < v45) {
                                v1 = (void *)v1 + 8;
                            } else {
                                v1 = (void *)v1 + 8;
                                break;
                            }
                        }
                    }
                    while (v2 < v44) {
                        v57 = v1->f0x0_8;
                        if (v57 != 255) {
                            v58 = v57;
                            goto continue_b87;
                        }
                        if (v47 >= v46) {
                            sub_141123260();
                            v6 = *(uint64_u *)&g_142398538;
                            if (v6 == 0) {
                                sub_141123240();
                                return 0xffffffff;
                            }
                            v7 = 1997;
                            v8 = (uint64_t)"OODLE ERROR : corruption : excesses_u32_ptr < excesses_u32_end\n";
                            goto L_b45;
                        }
                        v58 = *(uint32_u *)v47 + 255;
                        v47 = v47 + 4;
                    continue_b87:
                        *(uint32_u *)v2 = v58 + 3;
                        v2 = v2 + 4;
                        v1 = (void *)v1 + 1;
                    }
                    if (v47 == v46) {
                        return 1;
                    }
                    sub_141123260();
                    v6 = *(uint64_u *)&g_142398538;
                    if (v6 == 0) {
                        sub_141123240();
                        return 0xffffffff;
                    }
                    v7 = 2004;
                    v8 = (uint64_t)"OODLE ERROR : corruption : excesses_u32_ptr == excesses_u32_end\n";
                } else {
                    sub_141123260();
                    v6 = *(uint64_u *)&g_142398538;
                    if (v6 == 0) {
                        sub_141123240();
                        return 0xffffffff;
                    }
                    v7 = 1825;
                    v8 = (uint64_t)"OODLE ERROR : corruption : excess_u32_count > excesses_count\n";
                }
            } else {
                sub_141123260();
                v6 = *(uint64_u *)&g_142398538;
                if (v6 == 0) {
                    sub_141123240();
                    return 0xffffffff;
                }
                v7 = 1818;
                v8 = (uint64_t)"OODLE ERROR : corruption : invalid excess stream\n";
            }
        } else {
            v59 = 63 - v20;
            v60 = 63 - v23;
            if (-((int64_t)(v59 + (uint64_t)((uint32_t)(v59 >> 63) & 7)) >> 3) - ((int64_t)(((uint32_t)(v60 >> 63) & 7) + (uint64_t)v60) >> 3) - v12 + v21 == 0) {
                v61 = v2 + (a8 << 2);
                v62 = v61 - 28;
                if (v2 < v62) {
                    for (;;) {
                        v63 = v_add16x8(v_shuffle8x16((uint128_t)v1->f0x0_64, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), u128(0x3000300030003, 0x3000300030003));
                        *(uint128_u *)v2 = v_shuffle16x8(v63, 0, 0, 8, 1, 9, 2, 10, 3, 11);
                        *(uint128_u *)(v2 + 16) = v_shuffle16x8(v63, 0, 4, 12, 5, 13, 6, 14, 7, 15);
                        v2 = v2 + 32;
                        if (v2 < v62) {
                            v1 = (void *)v1 + 8;
                        } else {
                            v1 = (void *)v1 + 8;
                            break;
                        }
                    }
                }
                v64 = v2 > v61 ? 0 : (v61 - v2 + 3) >> 2;
                if (v64 != 0) {
                    if (v64 >= 16) {
                        v65 = v64 - 1;
                        if (v2 > v65 + (uint64_t)v1 || v2 + (v65 << 2) < (uint64_t)v1) {
                            v66 = 0;
                            for (;;) {
                                v66 = v66 + 16;
                                *(uint128_u *)v2 = v_add32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)v1->f0x0_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x300000003, 0x300000003));
                                *(uint128_u *)(v2 + 16) = v_add32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)v1->f0x4_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x300000003, 0x300000003));
                                *(uint128_u *)(v2 + 32) = v_add32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)v1->f0x8_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x300000003, 0x300000003));
                                v67 = (void *)v1 + 16;
                                *(uint128_u *)(v2 + 48) = v_add32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)v1->f0xc_32, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x300000003, 0x300000003));
                                v2 = v2 + 64;
                                if (v66 < (v64 & 0xfffffffffffffff0)) {
                                    v1 = v67;
                                } else {
                                    v1 = v67;
                                    break;
                                }
                            }
                        }
                    }
                }
                if (v2 >= v61) {
                    return 1;
                }
                for (;;) {
                    *(uint32_u *)v2 = (uint32_t)v1->f0x0_8 + 3;
                    v2 = v2 + 4;
                    if (v2 >= v61) {
                        return 1;
                    }
                    v1 = (void *)v1 + 1;
                }
            }
            sub_141123260();
            v6 = *(uint64_u *)&g_142398538;
            if (v6 == 0) {
                sub_141123240();
                return 0xffffffff;
            }
            v7 = 2018;
            v8 = (uint64_t)"OODLE ERROR : corruption : ptr_delta == 0\n";
        }
    } else {
        sub_141123260();
        v6 = *(uint64_u *)&g_142398538;
        if (v6 == 0) {
            sub_141123240();
            return 0xffffffff;
        }
        v7 = 1523;
        v8 = (uint64_t)"OODLE ERROR : corruption : excess_stream_bytes > comp_bytes\n";
    }
L_b45:
    ((fn_t)v6)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp", v7, v8) /* likely */;
    sub_141123240();
    return 0xffffffff;
}

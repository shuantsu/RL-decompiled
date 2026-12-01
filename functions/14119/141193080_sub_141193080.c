/* sub_141193080 @ 0x141193080
 * 1122 bytes, 49 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411930c9 sub_141123260
 *   0x1411930f6 sub_141123260
 *   0x141193225 sub_141123260
 *   0x14119324c (indirect)
 *   0x14119324e sub_141123240
 *   0x141193289 sub_1411987c0
 *   0x1411932cb sub_141123260
 *   0x141193320 memcpy (import)
 *   0x141193338 sub_141197ca0
 *   0x141193381 sub_141197c60
 *   0x141193392 sub_141197900
 *   0x141193493 sub_14000b260
 *   0x1411934a0 sub_14000b000
 *   0x1411934ae sub_141193500
 *   0x1411934cd __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f54dc0 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp"
 *   0x141f54ee0 "OODLE ERROR : corruption : comp_len >= 8\n"
 *   0x141f54f10 "OODLE ERROR : corruption : to_len >= 5\n"
 *   0x141f54f38 "OODLE ERROR : corruption : flag == 0\n"
 *   0x141f54f60 "OODLE ERROR : corruption : tans_compLen > 0\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_141193080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190d00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141193080_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141193080_0) == 9, "");

struct s_141197900_0; /* likely: accessed elsewhere (types.h) */

struct s_141193080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141193080_32) == 16, "");

// 0x141193080 sub_141193080 (1122 bytes)
// likely: the result (heuristic)
uint64_t sub_141193080(struct s_141193080_0 *a1, int64_t a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v18, v20, v21, v22, v24, v25, v27, v28,
        v30, v31, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    int64_t v3, v9, v14, v16, v17, v19, v23;
    struct s_141197900_0 *v26;
    uint32_t v29, v32, v35;
    int32_t v33;
    uint8_t v34, v37;
    struct s_141193080_32 *v36;
    int8_t v42;
    uint32_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint64_t local_5e8;
    uint64_t local_5e0;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint32_t local_598;
    uint32_t local_594;
    uint32_t local_590;
    uint32_t local_58c;
    uint32_t local_588;
    uint32_t local_584;
    uint32_t local_580;
    uint8_t local_578[1296];
    uint8_t local_68[16];
    uint64_t local_58;

    v1 = a5;
    v2 = a2 + (uint64_t)a1;
    local_5e0 = a4;
    local_610 = a3;
    local_5d0 = a2;
    if (a2 > 7) {
        if (a4 > 4) {
            local_608 = (uint64_t)a1;
            local_5f8 = 0;
            local_600 = v2;
            v3 = v2 - (uint64_t)&a1->f0x1_8;
            v4 = (uint64_t)a1->f0x0_8 << 56;
            local_608 = (uint64_t)&a1->f0x1_8;
            local_5f8 = v4;
            if (v3 < 8) {
                if (v3 < 1) {
                    v5 = 0;
                } else {
                    v5 = a1->f0x1_8;
                }
                if (v3 - 1 < 1) {
                    v6 = 0;
                } else {
                    v6 = a1->f0x2_8;
                }
                if (v3 - 2 < 1) {
                    v7 = 0;
                } else {
                    v7 = a1->f0x3_8;
                }
                if (v3 - 3 < 1) {
                    v8 = 0;
                } else {
                    v8 = a1->f0x4_8;
                }
                v9 = v2 - (uint64_t)&a1->f0x5_8;
                if (v9 < 1) {
                    v10 = 0;
                } else {
                    v10 = a1->f0x5_8;
                }
                if (v9 - 1 < 1) {
                    v11 = 0;
                } else {
                    v11 = a1->f0x6_8;
                }
                if (v9 - 2 < 1) {
                    v12 = 0;
                } else {
                    v12 = a1->f0x7_8;
                }
                v13 = ((((((((((((v5 << 8) | v6) << 8) | v7) << 8) | v8) << 8) | v10) << 8) | v11) << 8) | v12) << 8;
            } else {
                v13 = bswap64(a1->f0x1_64);
            }
            v14 = (v13 >> 8) | v4;
            local_608 = (uint64_t)&a1->f0x7_8;
            if (v14 > -1) {
                local_5f0 = 10;
                v15 = (uint64_t)(v14 << 1) >> 62;
                local_5e8 = v15;
                local_5f8 = v14 << 3;
                v16 = v15 + 8;
                local_618 = v16;
                if ((uint8_t)sub_1411987c0(&local_608, v16, local_578) == 0) {
                    return 0xffffffffffffffff;
                }
                v17 = 63 - local_5f0;
                v18 = local_608 - ((int64_t)(v17 + (uint64_t)((uint32_t)(v17 >> 63) & 7)) >> 3);
                v19 = v2 - v18;
                if (v19 <= 7) {
                    if (v19 <= 0) {
                        sub_141123260();
                        v20 = *(uint64_u *)&g_142398538;
                        if (v20 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v21 = 1316;
                        v22 = (uint64_t)"OODLE ERROR : corruption : tans_compLen > 0\n";
                        ((fn_t)v20)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v21, v22) /* likely */;
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    local_58 = 0;
                    *(uint128_u *)local_68 = 0;
                    memcpy(&local_68[8], v18, v19) /* likely */;
                    v18 = (uint64_t)&local_68[8];
                    v2 = (uint64_t)&local_68[8] + v19;
                }
                v23 = sub_141197ca0(v16);
                v24 = a6;
                if ((int64_t)(v24 - v1) < 16) {
                    return 0xffffffffffffffff;
                }
                v25 = (v1 + 15) & 0xfffffffffffffff0;
                if ((int64_t)(v24 - v25) < v23) {
                    return 0xffffffffffffffff;
                }
                v26 = (struct s_141197900_0 *)sub_141197c60(v25, v23, v16);
                local_5d8 = (uint64_t)v26;
                sub_141197900(v26, local_578);
                v27 = *(uint64_u *)v18;
                v28 = v2 - 8;
                v29 = local_618;
                v30 = *(uint64_u *)v28;
                v31 = local_610 - 5;
                v32 = v29 << 1;
                v33 = 64 - v29 * 3;
                v34 = local_5e8 + 8;
                v35 = shl32(1, (uint8_t)v16) - 1;
                local_5c0 = local_610;
                v36 = (struct s_141193080_32 *)local_5d8;
                local_5b8 = local_5e0 + v31;
                v37 = v34 & 0x3f;
                v38 = lshr64(v27, v37);
                v39 = bswap64(v30);
                v40 = lshr64(v38, v37);
                v41 = lshr64(v39, v37);
                local_5a0 = lshr64(v40, v37);
                local_59c = lshr64(v41, v37);
                local_5c8 = v36->f0x8_64;
                local_5b0 = v18 - ((int64_t)v33 >> 3) + 8;
                v42 = *(uint8_t *)&g_142519e70;
                local_5a8 = ((int64_t)(64 - (uint64_t)v32) >> 3) + v28;
                local_598 = (uint32_t)v33 & 7;
                local_594 = -v32 & 7;
                local_590 = v35 & v27;
                local_58c = v35 & v39;
                local_588 = v35 & v38;
                local_584 = v35 & (uint32_t)v41;
                local_580 = v35 & (uint32_t)v40;
                if (v42 > -1) {
                    if ((uint8_t)sub_14000b000(&local_5c8) == 0) {
                        return 0xffffffffffffffff;
                    }
                } else if ((uint8_t)sub_14000b260(&local_5c8) == 0) {
                    return 0xffffffffffffffff;
                }
                if ((uint8_t)sub_141193500(&local_5c8) != 0) {
                    return local_5d0;
                }
                return 0xffffffffffffffff;
            }
            sub_141123260();
            v43 = *(uint64_u *)&g_142398538;
            if (v43 != 0) {
                v44 = 1282;
                v45 = (uint64_t)"OODLE ERROR : corruption : flag == 0\n";
                ((fn_t)v43)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v44, v45) /* likely */;
            }
        } else {
            sub_141123260();
            v46 = *(uint64_u *)&g_142398538;
            if (v46 != 0) {
                v47 = 1265;
                v48 = (uint64_t)"OODLE ERROR : corruption : to_len >= 5\n";
                ((fn_t)v46)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v47, v48) /* likely */;
            }
        }
    } else {
        sub_141123260();
        v49 = *(uint64_u *)&g_142398538;
        if (v49 != 0) {
            v50 = 1264;
            v51 = (uint64_t)"OODLE ERROR : corruption : comp_len >= 8\n";
            ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v50, v51) /* likely */;
        }
    }
    sub_141123240();
    return 0xffffffffffffffff;
}

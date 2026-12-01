/* sub_141190d00 @ 0x141190d00
 * 1451 bytes, 65 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141190d19 __chkstk
 *   0x141190f80 sub_14118fd00
 *   0x141190f9a sub_141190180
 *   0x141190fb8 memset (import)
 *   0x141191002 sub_14118fb40
 *   0x141191066 sub_141123260
 *   0x14119108d (indirect)
 *   0x14119108f sub_141123240
 *   0x1411910a5 __security_check_cookie
 *   0x141191100 sub_14118ed00
 *   0x141191116 sub_140009d00
 *   0x141191131 sub_140009a40
 *   0x141191145 sub_1400097a0
 *   0x141191245 sub_14118ed00
 *   0x141191260 sub_14000aa80
 *   0x14119126f sub_14000a560
 *   0x14119127a sub_14000a000
 *   0x141191291 sub_1411912c0
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f54c90 "OODLE ERROR : corruption : (comp_end-comp_start) >= comp_len..."
 *   0x141f54cd8 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_huff.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e70 g_142519e70 read 4
 * interface:
 *   signature: i64@rax sub_141190d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190d00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141190d00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141190d00_0) == 9, "");

// 0x141190d00 sub_141190d00 (1451 bytes)
// likely: the result (heuristic)
uint64_t sub_141190d00(struct s_141190d00_0 *a1, int64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v16, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v34, v35, v36, v37;
    int64_t v4, v9, v14, v15, v17, v18, v23;
    uint8_t v19;
    uint16_t v32, v38;
    uint64_t local_2688;
    uint64_t local_2680;
    uint64_t local_2678;
    uint64_t local_2670;
    uint64_t local_2668;
    uint64_t local_2660;
    uint64_t local_2658;
    uint64_t local_2650;
    uint64_t local_2648;
    uint64_t local_2640;
    uint64_t local_2638;
    uint64_t local_2630;
    uint64_t local_2628;
    uint64_t local_2620;
    uint64_t local_2618;
    uint64_t local_2610;
    uint64_t local_2608;
    uint8_t local_2600[8];
    uint64_t local_25f8;
    uint64_t local_25f0;
    uint8_t local_25e8[8];
    uint64_t local_25e0;
    uint8_t local_25d8[4096];
    uint8_t local_15d8[4128];
    uint64_t local_5b8;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint32_t local_5a8;
    uint32_t local_5a4;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint32_t local_598;
    uint32_t local_594;
    uint32_t local_590;
    uint32_t local_58c;
    uint64_t local_588;
    uint32_t local_580;
    uint32_t local_57c;
    uint32_t local_578;
    uint32_t local_574;
    uint32_t local_570;
    uint32_t local_56c;
    uint32_t local_568;
    uint32_t local_564;
    uint32_t local_560;
    uint32_t local_55c;
    uint8_t local_558;

    __chkstk();
    local_2688 = (uint64_t)a1;
    local_2678 = 0;
    v1 = a2 + (uint64_t)a1;
    local_2680 = v1;
    if (a2 < 1) {
        v2 = 0;
    } else {
        v2 = a1->f0x0_8;
    }
    v3 = v2 << 56;
    local_2688 = (uint64_t)&a1->f0x1_8;
    v4 = v1 - (uint64_t)&a1->f0x1_8;
    local_2678 = v3;
    if (v4 < 8) {
        if (v4 < 1) {
            v5 = 0;
        } else {
            v5 = a1->f0x1_8;
        }
        if (v4 - 1 < 1) {
            v6 = 0;
        } else {
            v6 = a1->f0x2_8;
        }
        if (v4 - 2 < 1) {
            v7 = 0;
        } else {
            v7 = a1->f0x3_8;
        }
        if (v4 - 3 < 1) {
            v8 = 0;
        } else {
            v8 = a1->f0x4_8;
        }
        v9 = v1 - (uint64_t)&a1->f0x5_8;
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
    v14 = (v13 >> 8) | v3;
    local_2688 = (uint64_t)&a1->f0x7_8;
    local_5b8 = 0;
    local_588 = 0;
    local_5b0 = 2;
    local_580 = 2;
    v15 = v14 << 1;
    local_2678 = v15;
    local_5ac = 6;
    local_57c = 6;
    local_5a8 = 14;
    local_578 = 14;
    local_5a4 = 30;
    local_574 = 30;
    local_5a0 = 62;
    local_570 = 62;
    local_59c = 126;
    local_56c = 126;
    local_598 = 254;
    local_568 = 254;
    local_594 = 510;
    local_564 = 510;
    local_590 = 766;
    local_560 = 766;
    local_58c = 1022;
    local_55c = 1022;
    local_2670 = 8;
    if (v14 > -1) {
        v16 = sub_141190180(&local_2688, &local_558, &local_5b8);
    } else {
        local_2670 = 9;
        local_2678 = v14 << 2;
        if (v15 < 0) {
            return 0xffffffffffffffff;
        }
        v16 = sub_14118fd00(&local_2688, &local_558, &local_5b8);
    }
    if ((int32_t)v16 < 1) {
        return 0xffffffffffffffff;
    }
    if ((uint32_t)v16 == 1) {
        memset(a3, local_558, a4) /* likely */;
        v17 = 63 - local_2670;
        return local_2688 - ((int64_t)(v17 + (uint64_t)((uint32_t)(v17 >> 63) & 7)) >> 3) - (uint64_t)a1;
    }
    if ((uint8_t)sub_14118fb40(&local_588, &local_5b8, local_15d8, &local_558) == 0) {
        return 0xffffffffffffffff;
    }
    v18 = 63 - local_2670;
    v19 = a5;
    v20 = local_2688 - ((int64_t)(v18 + (uint64_t)((uint32_t)(v18 >> 63) & 7)) >> 3);
    v21 = v1 - v20;
    if (v19 != 0) {
        if ((int64_t)v21 < 6) {
            return 0xffffffffffffffff;
        }
        v22 = v20 + 3;
        v23 = *(uint32_u *)v20 & 0xffffff;
        if ((int64_t)(v1 - v22) < v23) {
            return 0xffffffffffffffff;
        }
        v24 = *(uint16_u *)v22;
        v25 = v23 + v22;
        v26 = v20 + 5;
        if ((int64_t)(v25 - v26) < (int64_t)(v24 + 2) || (int64_t)(v1 - v25) < 3) {
            return 0xffffffffffffffff;
        }
        v27 = *(uint16_u *)v25;
        v28 = v25 + 2;
        if ((int64_t)(v1 - v28) < (int64_t)(v27 + 2)) {
            return 0xffffffffffffffff;
        }
        local_2630 = v25;
        local_2650 = a4 + a3;
        v29 = v24 + v26;
        v30 = ((int64_t)(a4 + 1) >> 1) + a3;
        local_2668 = a3;
        local_2658 = v30;
        local_2660 = v30;
        v31 = v28 + v27;
        local_2640 = v31;
        local_2610 = v31;
        local_2648 = v29;
        local_2638 = v26;
        local_25f0 = 0;
        local_2608 = 0;
        local_2628 = v29;
        *(uint64_u *)local_25e8 = 0;
        *(uint64_u *)local_2600 = 0;
        local_2620 = v28;
        local_2618 = v1;
        local_25e0 = 0;
        local_25f8 = 0;
        sub_14118ed00(local_25d8, local_15d8);
        v32 = *(uint32_u *)&g_142519e70;
        if ((v32 >> 9) & 1) {
            v33 = sub_14000aa80(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        } else if ((int8_t)v32 > -1) {
            v33 = sub_14000a000(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        } else {
            v33 = sub_14000a560(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        }
    } else {
        if ((int64_t)v21 < 3) {
            return 0xffffffffffffffff;
        }
        v34 = *(uint16_u *)v20;
        v35 = v20 + 2;
        if ((int64_t)(v1 - v35) < (int64_t)(v34 + 2)) {
            sub_141123260();
            v36 = *(uint64_u *)&g_142398538;
            if (v36 != 0) {
                ((fn_t)v36)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_huff.cpp", 3319, "OODLE ERROR : corruption : (comp_end-comp_start) >= comp_len1 + 2\n") /* likely */;
            }
            sub_141123240();
            return 0xffffffffffffffff;
        }
        local_2668 = a3;
        local_2658 = a4 + a3;
        v37 = v35 + v34;
        local_2638 = v35;
        local_2648 = v37;
        local_2628 = v37;
        local_25f0 = 0;
        local_2608 = 0;
        local_2630 = v1;
        *(uint32_u *)local_25e8 = 0;
        *(uint32_u *)local_2600 = 0;
        sub_14118ed00(local_25d8, local_15d8);
        v38 = *(uint32_u *)&g_142519e70;
        if ((v38 >> 9) & 1) {
            v33 = sub_140009d00(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        } else if ((int8_t)v38 > -1) {
            v33 = sub_1400097a0(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        } else {
            v33 = sub_140009a40(&local_2668);
            if ((uint8_t)v33 == 0) {
                return (uint8_t)v33 != 0 ? a2 : -1;
            }
        }
    }
    v33 = sub_1411912c0(&local_2668, local_25d8, v19);
    return (uint8_t)v33 != 0 ? a2 : -1;
}

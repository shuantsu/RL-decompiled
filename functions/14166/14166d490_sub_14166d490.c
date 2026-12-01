/* sub_14166d490 @ 0x14166d490
 * 1006 bytes, 70 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166d4d6 sub_141621d70
 *   0x14166d4e9 class_142027670::class_142027670
 *   0x14166d564 sub_141543270
 *   0x14166d606 sub_1416202b0
 *   0x14166d60d sub_141620270
 *   0x14166d65a sub_141617000
 *   0x14166d68c sub_141633190
 *   0x14166d6c6 sub_141681740
 *   0x14166d6e5 sub_141650600
 *   0x14166d6ec sub_141650390
 *   0x14166d71e sub_141650600
 *   0x14166d725 sub_141650390
 *   0x14166d743 sub_141650600
 *   0x14166d74a sub_141650390
 *   0x14166d77e sub_141650600
 *   0x14166d785 sub_141650390
 *   0x14166d7ba sub_141650600
 *   0x14166d7c1 sub_141650390
 *   0x14166d7ee sub_141650600
 *   0x14166d7f5 sub_141650390
 *   0x14166d821 sub_141650600
 *   0x14166d828 sub_141650390
 *   0x14166d840 sub_141613380
 *   0x14166d84b sub_14165b0e0
 *   0x14166d85b sub_1413c5580
 *   0x14166d867 __security_check_cookie
 * structure: 34 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055620 g_142055620 addr|stored
 *   0x142055648 g_142055648 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14166d490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166d490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166d490_35 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_0) == 36, "");

struct s_14166d490_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_3) == 24, "");

struct s_14166d490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166d490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_32) == 48, "");

struct s_14166d490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166d490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_33) == 136, "");

struct class_142055648; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166d490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_34) == 64, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_14166d490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_35) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166d490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d490_36) == 28, "");

// 0x14166d490 sub_14166d490 (1006 bytes)
// likely: the result (heuristic)
uint64_t sub_14166d490(struct s_14166d490_0 *a1, void *a2, uint64_t a3, struct s_14166d490_3 *a4, uint64_t a5)
{
    struct s_14166d490_32 *v1;
    struct s_14166d490_33 *v2;
    struct class_142055648 *v3, *v4, *v7;
    struct s_14166d490_34 *v5;
    uint64_t v6, v21, v23, v27, v28, v31, v32, v34, v35;
    uint32_t v8, v10, v11, v15, v16, v19, v25, v26, v29, v30, v33, v36, v37, v38;
    struct s_14166d490_3 *v9, *v18;
    bool v12;
    struct s_14166d490_35 *v13, *v24;
    struct s_14166d490_36 *v14;
    uint8_t v17;
    uint128_t v20;
    struct s_141617000_1 *v22;
    uint8_t local_158[64];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    v1 = (struct s_14166d490_32 *)a5;
    local_f8 = a3;
    local_f0 = (uint64_t)v1;
    v2 = (struct s_14166d490_33 *)v1->f0x28_64;
    v3 = (struct class_142055648 *)sub_141621d70(v2);
    if (v3 == NULL) {
        v4 = v3;
        v3 = NULL;
    } else {
        class_142027670__ctor((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142055648;
        v5 = (struct s_14166d490_34 *)v2->f0x80_64;
        v6 = v5->f0x38_64;
        v3->f0x48_8 = 0;
        v3->f0x50_64 = (uint64_t)v5;
        v3->f0x40_64 = (uint64_t)&g_142055620;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = v6;
        v4 = (struct class_142055648 *)&g_142055620;
    }
    v7 = *(ptr_u *)a2;
    if (v3 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) == 0) {
                    v4 = (struct class_142055648 *)(uint64_t)v8;
                } else {
                    v7->f0x20_32 = v8 - 1;
                    v4 = (struct class_142055648 *)sub_141543270(v7);
                }
            } else {
                v4 = (void *)v7 - 1;
                *(ptr_u *)a2 = v4;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v9 = (struct s_14166d490_3 *)local_f8;
    v10 = v9->f0x0_32 & 0x1f;
    if (v10 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
        return (uint64_t)v4;
    }
    v11 = v10 - 12;
    if (v11 <= 3) {
        v12 = v9->f0x10_64 == 0;
        if (v12) {
            v4 = (struct class_142055648 *)(((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v12);
            __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
            return (uint64_t)v4;
        }
    }
    if (v10 < 5 || v10 - 8 < 4) {
        v13 = (struct s_14166d490_35 *)a1->f0x10_64;
        v4 = (struct class_142055648 *)sub_14165b0e0(v13, sub_141613380(&local_f0, 1034, v13));
        v14 = (struct s_14166d490_36 *)local_e8;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            v4 = (struct class_142055648 *)sub_1413c5580(v14);
        }
    } else {
        v16 = a4->f0x0_32 & 0x1f;
        if (v16 == 0 || (v16 - 12 <= 3 && a4->f0x10_64 == 0)) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        v18 = v17 == 0 ? a4 : v9;
        v19 = v18->f0x0_32;
        v20 = *(uint128_u *)&v18->f0x10_64;
        local_d8 = v18->f0x8_64;
        local_e0 = v19;
        local_d0 = v20;
        if ((uint8_t)(v19 & 0x1f) >= 10) {
            if (((uint8_t)(v19 >> 9) & 1) == 0) {
                sub_141620270(v18);
            } else {
                sub_1416202b0(v18);
            }
        }
        if (a1->f0x20_32 != 0) {
            v21 = 0;
            for (;;) {
                v22 = (struct s_141617000_1 *)local_f0;
                v23 = v21 << 2;
                local_a8 = *(uint32_u *)(a1->f0x18_64 + v23);
                local_b8 = 2;
                local_b0 = 0;
                local_98 = 3;
                local_90 = 0;
                local_88 = v21;
                sub_141617000(local_78, v22);
                v24 = (struct s_14166d490_35 *)a1->f0x10_64;
                local_118 = 0;
                local_110 = 0;
                sub_141633190(v24, v9, &local_e0, &local_118, 3, &local_b8, 0);
                v25 = local_118;
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) break;
                v26 = v25 & 0x1f;
                if (v26 != 1 || local_108 == 0) {
                    if (v26 >= 10) {
                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                            sub_141650390(&local_118);
                        } else {
                            sub_141650600(&local_118);
                        }
                    }
                    v27 = (uint64_t)&local_58;
                    v28 = 3;
                    do {
                        v27 = v27 - 32;
                        v29 = *(uint32_u *)v27;
                        if ((uint8_t)(v29 & 0x1f) < 10) goto continue_b49;
                        if (((uint8_t)(v29 >> 9) & 1) == 0) {
                            sub_141650390(v27);
                        } else {
                            sub_141650600(v27);
                        }
                    continue_b49:
                        v28 = v28 - 1;
                    } while (v28 != 0);
                } else {
                    sub_141681740(v3, *(uint32_u *)(a1->f0x18_64 + v23));
                    v30 = local_118;
                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(&local_118);
                        } else {
                            sub_141650600(&local_118);
                        }
                    }
                    v31 = (uint64_t)&local_58;
                    v32 = 3;
                    do {
                        v31 = v31 - 32;
                        v33 = *(uint32_u *)v31;
                        if ((uint8_t)(v33 & 0x1f) < 10) goto continue_b38;
                        if (((uint8_t)(v33 >> 9) & 1) == 0) {
                            sub_141650390(v31);
                        } else {
                            sub_141650600(v31);
                        }
                    continue_b38:
                        v32 = v32 - 1;
                    } while (v32 != 0);
                }
                v21 = v21 + 1;
                if (v21 >= a1->f0x20_32) goto L_b62;
                v9 = (struct s_14166d490_3 *)local_f8;
            }
            if ((uint8_t)(v25 & 0x1f) >= 10) {
                if (((uint8_t)(v25 >> 9) & 1) == 0) {
                    sub_141650390(&local_118);
                } else {
                    sub_141650600(&local_118);
                }
            }
            v34 = (uint64_t)&local_58;
            v35 = 3;
            do {
                v34 = v34 - 32;
                v36 = *(uint32_u *)v34;
                if ((uint8_t)(v36 & 0x1f) < 10) goto continue_b61;
                if (((uint8_t)(v36 >> 9) & 1) == 0) {
                    sub_141650390(v34);
                } else {
                    sub_141650600(v34);
                }
            continue_b61:
                v35 = v35 - 1;
            } while (v35 != 0);
        }
    L_b62:
        v37 = local_e0;
        v38 = v37 & 0x1f;
        if ((uint8_t)v38 < 10) {
            v4 = (struct class_142055648 *)(uint64_t)v38;
        } else if (((uint8_t)(v37 >> 9) & 1) == 0) {
            v4 = (struct class_142055648 *)sub_141650390(&local_e0);
        } else {
            v4 = (struct class_142055648 *)sub_141650600(&local_e0);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
    return (uint64_t)v4;
}

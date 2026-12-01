/* sub_14166d880 @ 0x14166d880
 * 1036 bytes, 74 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166d8c6 sub_141621d70
 *   0x14166d8de class_142027670::class_142027670
 *   0x14166d956 sub_141543270
 *   0x14166d9ef sub_1416202b0
 *   0x14166d9f6 sub_141620270
 *   0x14166da4f sub_1416202b0
 *   0x14166da56 sub_141620270
 *   0x14166da6f sub_141617000
 *   0x14166daa0 sub_141633190
 *   0x14166dadf sub_1416814c0
 *   0x14166dafe sub_141650600
 *   0x14166db05 sub_141650390
 *   0x14166db2f sub_141650600
 *   0x14166db36 sub_141650390
 *   0x14166db54 sub_141650600
 *   0x14166db5b sub_141650390
 *   0x14166db8e sub_141650600
 *   0x14166db95 sub_141650390
 *   0x14166dbce sub_141650600
 *   0x14166dbd5 sub_141650390
 *   0x14166dbfe sub_141650600
 *   0x14166dc05 sub_141650390
 *   0x14166dc2f sub_141650600
 *   0x14166dc36 sub_141650390
 *   0x14166dc4e sub_141613380
 *   0x14166dc59 sub_14165b0e0
 *   0x14166dc69 sub_1413c5580
 *   0x14166dc75 __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555d0 g_1420555d0 addr|stored
 *   0x142055e38 g_142055e38 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14166d880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166d880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166d880_35 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_0) == 36, "");

struct s_14166d880_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_3) == 24, "");

struct s_14166d880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166d880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_32) == 48, "");

struct s_14166d880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166d880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_33) == 136, "");

struct class_142055e38; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166d880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_34) == 64, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_14166d880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_35) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166d880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d880_36) == 28, "");

// 0x14166d880 sub_14166d880 (1036 bytes)
// likely: the result (heuristic)
uint64_t sub_14166d880(struct s_14166d880_0 *a1, void *a2, uint64_t a3, struct s_14166d880_3 *a4, uint64_t a5)
{
    struct s_14166d880_32 *v1;
    struct s_14166d880_33 *v2;
    struct class_142055e38 *v3, *v4, *v7;
    struct s_14166d880_34 *v5;
    uint64_t v6, v21, v22, v28, v29, v32, v33, v36, v37;
    uint32_t v8, v10, v11, v15, v16, v19, v24, v27, v30, v31, v34, v35, v38, v39, v40;
    struct s_14166d880_3 *v9, *v18;
    bool v12;
    struct s_14166d880_35 *v13, *v26;
    struct s_14166d880_36 *v14;
    uint8_t v17;
    uint128_t v20;
    void *v23;
    struct s_141617000_1 *v25;
    uint8_t local_158[64];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    v1 = (struct s_14166d880_32 *)a5;
    local_f0 = a3;
    local_e8 = (uint64_t)v1;
    v2 = (struct s_14166d880_33 *)v1->f0x28_64;
    v3 = (struct class_142055e38 *)sub_141621d70(v2);
    local_f8 = (uint64_t)v3;
    if (v3 == NULL) {
        local_f8 = 0;
        v4 = v3;
        v3 = NULL;
    } else {
        class_142027670__ctor((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142055e38;
        v5 = (struct s_14166d880_34 *)v2->f0x80_64;
        v6 = v5->f0x38_64;
        v3->f0x48_8 = 0;
        v3->f0x50_64 = (uint64_t)v5;
        v3->f0x40_64 = (uint64_t)&g_1420555d0;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = v6;
        v4 = (struct class_142055e38 *)&g_1420555d0;
    }
    v7 = *(ptr_u *)a2;
    if (v3 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) == 0) {
                    v4 = (struct class_142055e38 *)(uint64_t)v8;
                } else {
                    v7->f0x20_32 = v8 - 1;
                    v4 = (struct class_142055e38 *)sub_141543270(v7);
                }
            } else {
                v4 = (void *)v7 - 1;
                *(ptr_u *)a2 = v4;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v9 = (struct s_14166d880_3 *)local_f0;
    v10 = v9->f0x0_32 & 0x1f;
    if (v10 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
        return (uint64_t)v4;
    }
    v11 = v10 - 12;
    if (v11 <= 3) {
        v12 = v9->f0x10_64 == 0;
        if (v12) {
            v4 = (struct class_142055e38 *)(((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v12);
            __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
            return (uint64_t)v4;
        }
    }
    if (v10 < 5 || v10 - 8 < 4) {
        v13 = (struct s_14166d880_35 *)a1->f0x10_64;
        v4 = (struct class_142055e38 *)sub_14165b0e0(v13, sub_141613380(&local_e8, 1034, v13));
        v14 = (struct s_14166d880_36 *)local_e0;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            v4 = (struct class_142055e38 *)sub_1413c5580(v14);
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
        local_d0 = v18->f0x8_64;
        local_d8 = v19;
        local_c8 = v20;
        if ((uint8_t)(v19 & 0x1f) >= 10) {
            if (((uint8_t)(v19 >> 9) & 1) == 0) {
                sub_141620270(v18);
            } else {
                sub_1416202b0(v18);
            }
        }
        if (a1->f0x20_32 != 0) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = (void *)(a1->f0x18_64 + v21);
                local_b8 = *(uint32_u *)v23;
                local_b0 = *(uint64_u *)(v23 + 8);
                local_a8 = *(uint128_u *)(v23 + 16);
                v24 = *(uint32_u *)v23;
                if ((uint8_t)(v24 & 0x1f) >= 10) {
                    if (((uint8_t)(v24 >> 9) & 1) == 0) {
                        sub_141620270(v23);
                    } else {
                        sub_1416202b0(v23);
                    }
                }
                v25 = (struct s_141617000_1 *)local_e8;
                local_98 = 3;
                local_90 = 0;
                local_88 = v22;
                sub_141617000(local_78, v25);
                v26 = (struct s_14166d880_35 *)a1->f0x10_64;
                local_118 = 0;
                local_110 = 0;
                sub_141633190(v26, v9, &local_d8, &local_118, 3, &local_b8, 0);
                v27 = local_118;
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) {
                    if ((uint8_t)(v27 & 0x1f) >= 10) {
                        if (((uint8_t)(v27 >> 9) & 1) == 0) {
                            sub_141650390(&local_118);
                        } else {
                            sub_141650600(&local_118);
                        }
                    }
                    v28 = (uint64_t)&local_58;
                    v29 = 3;
                    do {
                        v28 = v28 - 32;
                        v30 = *(uint32_u *)v28;
                        if ((uint8_t)(v30 & 0x1f) < 10) goto continue_b65;
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(v28);
                        } else {
                            sub_141650600(v28);
                        }
                    continue_b65:
                        v29 = v29 - 1;
                    } while (v29 != 0);
                    goto L_b67;
                }
                v31 = v27 & 0x1f;
                if (v31 != 1 || local_108 == 0) {
                    if (v31 >= 10) {
                        if (((uint8_t)(v27 >> 9) & 1) == 0) {
                            sub_141650390(&local_118);
                        } else {
                            sub_141650600(&local_118);
                        }
                    }
                    v32 = (uint64_t)&local_58;
                    v33 = 3;
                    do {
                        v32 = v32 - 32;
                        v34 = *(uint32_u *)v32;
                        if ((uint8_t)(v34 & 0x1f) < 10) goto continue_b53;
                        if (((uint8_t)(v34 >> 9) & 1) == 0) {
                            sub_141650390(v32);
                        } else {
                            sub_141650600(v32);
                        }
                    continue_b53:
                        v33 = v33 - 1;
                    } while (v33 != 0);
                } else {
                    sub_1416814c0(local_f8 + 64, a1->f0x18_64 + v21);
                    v35 = local_118;
                    if ((uint8_t)(v35 & 0x1f) >= 10) {
                        if (((uint8_t)(v35 >> 9) & 1) == 0) {
                            sub_141650390(&local_118);
                        } else {
                            sub_141650600(&local_118);
                        }
                    }
                    v36 = (uint64_t)&local_58;
                    v37 = 3;
                    do {
                        v36 = v36 - 32;
                        v38 = *(uint32_u *)v36;
                        if ((uint8_t)(v38 & 0x1f) < 10) goto continue_b42;
                        if (((uint8_t)(v38 >> 9) & 1) == 0) {
                            sub_141650390(v36);
                        } else {
                            sub_141650600(v36);
                        }
                    continue_b42:
                        v37 = v37 - 1;
                    } while (v37 != 0);
                }
                v22 = v22 + 1;
                v21 = v21 + 32;
                v9 = (struct s_14166d880_3 *)local_f0;
            } while (v22 < a1->f0x20_32);
        }
    L_b67:
        v39 = local_d8;
        v40 = v39 & 0x1f;
        if ((uint8_t)v40 < 10) {
            v4 = (struct class_142055e38 *)(uint64_t)v40;
        } else if (((uint8_t)(v39 >> 9) & 1) == 0) {
            v4 = (struct class_142055e38 *)sub_141650390(&local_d8);
        } else {
            v4 = (struct class_142055e38 *)sub_141650600(&local_d8);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
    return (uint64_t)v4;
}

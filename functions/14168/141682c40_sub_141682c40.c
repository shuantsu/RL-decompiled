/* sub_141682c40 @ 0x141682c40
 * 903 bytes, 66 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682d1b sub_1416202b0
 *   0x141682d22 sub_141620270
 *   0x141682d35 (indirect)
 *   0x141682d50 sub_141640f40
 *   0x141682d81 sub_1416202b0
 *   0x141682d88 sub_141620270
 *   0x141682d9f sub_141617000
 *   0x141682dba (indirect)
 *   0x141682de0 sub_141633190
 *   0x141682e2e sub_141650600
 *   0x141682e35 sub_141650390
 *   0x141682e73 sub_141650600
 *   0x141682e7a sub_141650390
 *   0x141682eae sub_141650600
 *   0x141682eb5 sub_141650390
 *   0x141682ed5 sub_141650600
 *   0x141682edc sub_141650390
 *   0x141682f0e sub_141650600
 *   0x141682f15 sub_141650390
 *   0x141682f54 sub_141650600
 *   0x141682f67 sub_141650390
 *   0x141682f8b sub_141613380
 *   0x141682f96 sub_14165b0e0
 *   0x141682fa6 sub_1413c5580
 *   0x141682fb4 __security_check_cookie
 * structure: 30 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141682c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141682c40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682c40_1) == 24, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_141682c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141682c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682c40_0) == 24, "");

struct s_141682c40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682c40_32) == 16, "");

struct s_141682c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682c40_33) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141682c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682c40_34) == 28, "");

// 0x141682c40 sub_141682c40 (903 bytes)
// likely: the result (heuristic)
int8_t sub_141682c40(struct s_141682c40_0 *a1, struct s_141682c40_1 *a2, struct s_141682c40_1 *a3, struct s_141617000_1 *a4)
{
    uint64_t v1, v14, v20, v21, v24, v25, v27, v28;
    uint32_t v2, v3, v5, v7, v10, v12, v15, v17, v19, v22, v26, v29, v30, v31, v34;
    uint8_t v4, v8, v13, v23;
    bool v6;
    struct s_141682c40_1 *v9;
    uint128_t v11;
    struct s_141682c40_32 *v16;
    void *v18;
    struct s_141682c40_33 *v32;
    struct s_141682c40_34 *v33;
    uint8_t local_148[64];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8;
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

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    local_58 = v1;
    v2 = a2->f0x0_32;
    local_e8 = (uint64_t)a4;
    v3 = v2 & 0x1f;
    if (v3 == 0) {
        v4 = 0;
        __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
        return v4;
    }
    v5 = v3 - 12;
    if (v5 <= 3) {
        v6 = a2->f0x10_64 == 0;
        if (v6) {
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v6;
            v4 = 0;
            __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
            return v4;
        }
    }
    if (v3 >= 5 && v3 - 8 >= 4) {
        v7 = a3->f0x0_32 & 0x1f;
        if (v7 == 0 || (v7 - 12 <= 3 && a3->f0x10_64 == 0)) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v9 = v8 == 0 ? a3 : a2;
        v10 = v9->f0x0_32;
        v11 = *(uint128_u *)&v9->f0x10_64;
        local_d0 = v9->f0x8_64;
        local_d8 = v10;
        local_c8 = v11;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141620270(v9);
            } else {
                sub_1416202b0(v9);
            }
        }
        v12 = (uint32_t)VCALL(a1, 1)(a1) /* likely */;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = 0;
            v15 = 0;
            do {
                v16 = (struct s_141682c40_32 *)sub_141640f40();
                local_b8 = v16->f0x0_32;
                local_b0 = v16->f0x8_64;
                local_a8 = *(uint128_u *)((void *)v16 + 16);
                v17 = v16->f0x0_32;
                if ((uint8_t)(v17 & 0x1f) >= 10) {
                    if (((uint8_t)(v17 >> 9) & 1) == 0) {
                        sub_141620270(v16);
                    } else {
                        sub_1416202b0(v16);
                    }
                }
                local_98 = 3;
                local_90 = v14;
                local_88 = v15;
                sub_141617000(local_78, a4);
                v18 = (void *)a1->f0x0_64;
                local_108 = v14;
                local_100 = v14;
                VTCALL(v18, 3)(a1, v15, &local_b8) /* likely */;
                sub_141633190(a1->f0x10_64, a2, &local_d8, &local_108, 3, &local_b8, 0);
                v19 = local_108;
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) {
                    if ((uint8_t)(v19 & 0x1f) >= 10) {
                        if (((uint8_t)(v19 >> 9) & 1) == 0) {
                            sub_141650390(&local_108);
                        } else {
                            sub_141650600(&local_108);
                        }
                    }
                    v20 = (uint64_t)&local_58;
                    v21 = 3;
                    do {
                        v20 = v20 - 32;
                        v22 = *(uint32_u *)v20;
                        if ((uint8_t)(v22 & 0x1f) < 10) goto continue_b53;
                        if (((uint8_t)(v22 >> 9) & 1) == 0) {
                            sub_141650390(v20);
                        } else {
                            sub_141650600(v20);
                        }
                    continue_b53:
                        v21 = v21 - 1;
                    } while (v21 != 0);
                    v13 = 0;
                    goto L_b55;
                }
                v23 = (uint8_t)v19 & 0x1f;
                if (v23 != 1) {
                    v13 = 0;
                } else {
                    if (local_f8 != v23) {
                        v24 = (uint64_t)&local_58;
                        v25 = 3;
                        for (;;) {
                            v24 = v24 - 32;
                            v26 = *(uint32_u *)v24;
                            v14 = v25 - 1;
                            if ((uint8_t)(v26 & 0x1f) < 10) goto continue_b28;
                            if (((uint8_t)(v26 >> 9) & 1) == 0) {
                                sub_141650390(v24);
                            } else {
                                sub_141650600(v24);
                            }
                        continue_b28:
                            if (v25 == 1) goto continue_141682e3f;
                            v25 = v14;
                        }
                    }
                    v13 = 1;
                }
                if ((uint8_t)(v19 & 0x1f) >= 10) {
                    if (((uint8_t)(v19 >> 9) & 1) == 0) {
                        sub_141650390(&local_108);
                    } else {
                        sub_141650600(&local_108);
                    }
                }
                v27 = (uint64_t)&local_58;
                v28 = 3;
                do {
                    v27 = v27 - 32;
                    v29 = *(uint32_u *)v27;
                    if ((uint8_t)(v29 & 0x1f) < 10) goto continue_b42;
                    if (((uint8_t)(v29 >> 9) & 1) == 0) {
                        sub_141650390(v27);
                    } else {
                        sub_141650600(v27);
                    }
                continue_b42:
                    v28 = v28 - 1;
                } while (v28 != 0);
                goto L_b55;
            continue_141682e3f:
                v30 = v15 + 1;
                a4 = (struct s_141617000_1 *)local_e8;
                v15 = v30;
            } while (v15 < v12);
            v13 = 0;
        }
    L_b55:
        v31 = local_d8;
        if ((uint8_t)(v31 & 0x1f) >= 10) {
            if (((uint8_t)(v31 >> 9) & 1) != 0) {
                sub_141650600(&local_d8);
                v4 = v13;
                __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
                return v4;
            }
            sub_141650390(&local_d8);
        }
        v4 = v13;
        __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
        return v4;
    }
    v32 = (struct s_141682c40_33 *)a1->f0x10_64;
    sub_14165b0e0(v32, sub_141613380(&local_e8, 1034, v32), /*out rax*/ &v1);
    v33 = (struct s_141682c40_34 *)local_e0;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33, /*out rax*/ &v1);
    }
    v4 = 0;
    __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
    return v4;
}

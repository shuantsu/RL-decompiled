/* sub_1415552b0 @ 0x1415552b0
 * 1057 bytes, 81 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415552e8 sub_141621d70
 *   0x1415552f8 class_142028128::class_142028128
 *   0x14155532f sub_141543270
 *   0x1415553c5 sub_1416202b0
 *   0x1415553cc sub_141620270
 *   0x1415553ea sub_141560fd0
 *   0x14155541b sub_1416202b0
 *   0x141555422 sub_141620270
 *   0x141555439 sub_141617000
 *   0x141555441 sub_141573d70
 *   0x141555481 sub_141633190
 *   0x1415554c2 sub_141560fd0
 *   0x1415554db sub_141576ad0
 *   0x141555500 sub_141549ef0
 *   0x141555523 sub_141650600
 *   0x14155552a sub_141650390
 *   0x14155555e sub_141650600
 *   0x141555565 sub_141650390
 *   0x141555583 sub_141650600
 *   0x14155558a sub_141650390
 *   0x1415555be sub_141650600
 *   0x1415555c5 sub_141650390
 *   0x1415555ff sub_141650600
 *   0x141555606 sub_141650390
 *   0x14155562e sub_141650600
 *   0x141555635 sub_141650390
 *   0x14155566e sub_141650600
 *   0x141555675 sub_141650390
 *   0x1415556a9 sub_141650600
 *   0x1415556b0 sub_141650390
 *   0x1415556bc __security_check_cookie
 * structure: 39 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415552b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415552b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415552b0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_0) == 72, "");

struct s_1415552b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_3) == 24, "");

struct s_1415552b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415552b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_32) == 136, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_1415552b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_33) == 168, "");

struct s_1415552b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_34) == 16, "");

struct s_1415552b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415552b0_35) == 177, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415552b0 sub_1415552b0 (1057 bytes)
// likely: the result (heuristic)
uint64_t sub_1415552b0(struct s_1415552b0_0 *a1, void *a2, uint64_t a3, struct s_1415552b0_3 *a4)
{
    struct s_1415552b0_32 *v1, *v22;
    struct class_142028128 *v2;
    struct s_1415552b0_33 *v3, *v4;
    uint32_t v5, v7, v9, v11, v14, v18, v21, v23, v26, v27, v30, v33, v36, v37, v38;
    struct s_1415552b0_3 *v6, *v13;
    uint64_t v8, v16, v19, v20, v24, v25, v28, v29, v32, v34, v35;
    bool v10;
    uint8_t v12;
    uint128_t v15;
    struct s_1415552b0_34 *v17;
    struct s_141576ad0_1 *v31;
    uint8_t local_158[64];
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    v1 = (struct s_1415552b0_32 *)a1->f0x28_64;
    local_f8 = a3;
    v2 = (struct class_142028128 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415552b0_33 *)class_142028128__ctor(v2, v1);
    }
    v4 = *(ptr_u *)a2;
    if (v3 != v4) {
        if (v4 != NULL) {
            if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                v5 = v4->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v5 - 1;
                    sub_141543270(v4);
                }
            } else {
                *(ptr_u *)a2 = (void *)v4 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v6 = (struct s_1415552b0_3 *)local_f8;
    v7 = v6->f0x0_32 & 0x1f;
    if (v7 == 0) {
        v8 = v7;
        __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
        return v8;
    }
    v9 = v7 - 12;
    if (v9 <= 3) {
        v10 = v6->f0x10_64 == 0;
        if (v10) {
            v8 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v10;
            __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
            return v8;
        }
    }
    v11 = a4->f0x0_32 & 0x1f;
    if (v11 == 0 || (v11 - 12 <= 3 && a4->f0x10_64 == 0)) {
        v12 = 1;
    } else {
        v12 = 0;
    }
    v13 = v12 != 0 ? v6 : a4;
    v14 = v13->f0x0_32;
    v15 = *(uint128_u *)&v13->f0x10_64;
    local_e8 = v13->f0x8_64;
    local_f0 = v14;
    local_e0 = v15;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141620270(v13);
        } else {
            sub_1416202b0(v13);
        }
    }
    if (a1->f0x40_64 != 0) {
        v16 = 0;
        do {
            v17 = (struct s_1415552b0_34 *)sub_141560fd0((void *)a1 + 64, v16);
            local_b8 = v17->f0x0_32;
            local_b0 = v17->f0x8_64;
            local_a8 = *(uint128_u *)((void *)v17 + 16);
            v18 = v17->f0x0_32;
            if ((uint8_t)(v18 & 0x1f) >= 10) {
                if (((uint8_t)(v18 >> 9) & 1) == 0) {
                    sub_141620270(v17);
                } else {
                    sub_1416202b0(v17);
                }
            }
            local_98 = 3;
            local_90 = 0;
            local_88 = v16;
            sub_141617000(local_78, a1);
            if ((uint8_t)sub_141573d70(v6) == 0) {
                v19 = (uint64_t)&local_58;
                v20 = 3;
                for (;;) {
                    v19 = v19 - 32;
                    v21 = *(uint32_u *)v19;
                    if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b74;
                    if (((uint8_t)(v21 >> 9) & 1) == 0) {
                        sub_141650390(v19);
                    } else {
                        sub_141650600(v19);
                    }
                continue_b74:
                    if (v20 == 1) goto L_b75;
                    v20 = v20 - 1;
                }
            }
            v22 = (struct s_1415552b0_32 *)a1->f0x28_64;
            local_118 = 0;
            local_110 = 0;
            sub_141633190(v22->f0x80_64, v6, &local_f0, &local_118, 3, &local_b8, 0);
            v23 = local_118;
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 176) != 0) {
                if ((uint8_t)(v23 & 0x1f) >= 10) {
                    if (((uint8_t)(v23 >> 9) & 1) == 0) {
                        sub_141650390(&local_118);
                    } else {
                        sub_141650600(&local_118);
                    }
                }
                v24 = (uint64_t)&local_58;
                v25 = 3;
                do {
                    v24 = v24 - 32;
                    v26 = *(uint32_u *)v24;
                    if ((uint8_t)(v26 & 0x1f) < 10) goto continue_b67;
                    if (((uint8_t)(v26 >> 9) & 1) == 0) {
                        sub_141650390(v24);
                    } else {
                        sub_141650600(v24);
                    }
                continue_b67:
                    v25 = v25 - 1;
                } while (v25 != 0);
                goto L_b75;
            }
            v27 = v23 & 0x1f;
            if (v27 != 1 || local_108 == 0) {
                if (v27 >= 10) {
                    if (((uint8_t)(v23 >> 9) & 1) == 0) {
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
                    if ((uint8_t)(v30 & 0x1f) < 10) goto continue_b55;
                    if (((uint8_t)(v30 >> 9) & 1) == 0) {
                        sub_141650390(v28);
                    } else {
                        sub_141650600(v28);
                    }
                continue_b55:
                    v29 = v29 - 1;
                } while (v29 != 0);
            } else {
                v31 = (struct s_141576ad0_1 *)sub_141560fd0((void *)a1 + 64, v16);
                v32 = v3->f0x40_64;
                if (v32 != v3->f0x80_64) {
                    local_c8 = (uint64_t)v31;
                    v3->f0x50_64 = v32;
                    local_d0 = (uint64_t)&v3->f0x50_64;
                    sub_141549ef0((void *)v3 + 152, v3->f0xa0_64, &local_d0);
                } else {
                    sub_141576ad0((void *)v3 + 120, v31);
                }
                v33 = local_118;
                v3->f0x40_64 = v3->f0x40_64 + 1;
                if ((uint8_t)(v33 & 0x1f) >= 10) {
                    if (((uint8_t)(v33 >> 9) & 1) == 0) {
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
                    if ((uint8_t)(v36 & 0x1f) < 10) goto continue_b44;
                    if (((uint8_t)(v36 >> 9) & 1) == 0) {
                        sub_141650390(v34);
                    } else {
                        sub_141650600(v34);
                    }
                continue_b44:
                    v35 = v35 - 1;
                } while (v35 != 0);
            }
            v16 = v16 + 1;
            v6 = (struct s_1415552b0_3 *)local_f8;
        } while (v16 < a1->f0x40_64);
    }
L_b75:
    v37 = local_f0;
    v38 = v37 & 0x1f;
    if ((uint8_t)v38 < 10) {
        v8 = v38;
    } else if (((uint8_t)(v37 >> 9) & 1) == 0) {
        v8 = sub_141650390(&local_f0);
    } else {
        v8 = sub_141650600(&local_f0);
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_158) /* likely */;
    return v8;
}

/* sub_141554900 @ 0x141554900
 * 895 bytes, 67 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415549c5 sub_1416202b0
 *   0x1415549cc sub_141620270
 *   0x1415549f7 sub_141560fd0
 *   0x141554a28 sub_1416202b0
 *   0x141554a2f sub_141620270
 *   0x141554a46 sub_141617000
 *   0x141554a4e sub_141573d70
 *   0x141554a8e sub_141633190
 *   0x141554aee sub_141650600
 *   0x141554af5 sub_141650390
 *   0x141554b27 sub_141650600
 *   0x141554b2e sub_141650390
 *   0x141554b5e sub_141650600
 *   0x141554b65 sub_141650390
 *   0x141554b88 sub_141650600
 *   0x141554b8f sub_141650390
 *   0x141554bbe sub_141650600
 *   0x141554bc5 sub_141650390
 *   0x141554bfe sub_141650600
 *   0x141554c05 sub_141650390
 *   0x141554c4e sub_141650600
 *   0x141554c58 sub_141650390
 *   0x141554c6c __security_check_cookie
 * structure: 31 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141554900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141554900_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554900_2) == 24, "");

struct s_141554900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141554900_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554900_0) == 72, "");

struct s_141554900_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554900_32) == 16, "");

struct s_141554900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141554900_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554900_33) == 136, "");

struct s_141554900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554900_34) == 177, "");

// 0x141554900 sub_141554900 (895 bytes)
// likely: the result (heuristic)
uint64_t sub_141554900(struct s_141554900_0 *a1, void *a2, struct s_141554900_2 *a3, struct s_141554900_2 *a4)
{
    uint32_t v1, v2, v4, v6, v9, v14, v17, v19, v22, v25, v28, v29, v30;
    uint64_t v3, v11, v12, v15, v16, v20, v21, v23, v24, v26, v27;
    bool v5;
    uint8_t v7;
    struct s_141554900_2 *v8;
    uint128_t v10;
    struct s_141554900_32 *v13;
    struct s_141554900_33 *v18;
    uint8_t local_148[64];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint32_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    v1 = a3->f0x0_32;
    local_108 = (uint64_t)a2;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        v3 = v2;
        *(uint8_t *)a2 = 0;
    } else {
        v4 = v2 - 12;
        if (v4 <= 3) {
            v5 = a3->f0x10_64 == 0;
            if (v5) {
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v5;
                *(uint8_t *)a2 = 0;
                __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
                return v3;
            }
        }
        v6 = a4->f0x0_32 & 0x1f;
        if (v6 == 0 || (v6 - 12 <= 3 && a4->f0x10_64 == 0)) {
            v7 = 1;
        } else {
            v7 = 0;
        }
        v8 = v7 != 0 ? a3 : a4;
        v9 = v8->f0x0_32;
        v10 = *(uint128_u *)&v8->f0x10_64;
        local_d8 = v8->f0x8_64;
        local_e0 = v9;
        local_d0 = v10;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141620270(v8);
            } else {
                sub_1416202b0(v8);
            }
        }
        if (a1->f0x40_64 != 0) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = (struct s_141554900_32 *)sub_141560fd0((void *)a1 + 64, v11);
                local_b8 = v13->f0x0_32;
                local_b0 = v13->f0x8_64;
                local_a8 = *(uint128_u *)((void *)v13 + 16);
                v14 = v13->f0x0_32;
                if ((uint8_t)(v14 & 0x1f) >= 10) {
                    if (((uint8_t)(v14 >> 9) & 1) == 0) {
                        sub_141620270(v13);
                    } else {
                        sub_1416202b0(v13);
                    }
                }
                local_98 = 3;
                local_90 = v12;
                local_88 = v11;
                sub_141617000(local_78, a1);
                if ((uint8_t)sub_141573d70(a3) == 0) {
                    v15 = (uint64_t)&local_58;
                    v16 = 3;
                    do {
                        v15 = v15 - 32;
                        v17 = *(uint32_u *)v15;
                        if ((uint8_t)(v17 & 0x1f) < 10) goto continue_b57;
                        if (((uint8_t)(v17 >> 9) & 1) == 0) {
                            sub_141650390(v15);
                        } else {
                            sub_141650600(v15);
                        }
                    continue_b57:
                        v16 = v16 - 1;
                    } while (v16 != 0);
                    a2 = (void *)local_108;
                    goto L_b59;
                }
                v18 = (struct s_141554900_33 *)a1->f0x28_64;
                local_100 = v12;
                local_f8 = v12;
                sub_141633190(v18->f0x80_64, a3, &local_e0, &local_100, 3, &local_b8, 0);
                v19 = local_100;
                if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 176) != 0) {
                    if ((uint8_t)(v19 & 0x1f) >= 10) {
                        if (((uint8_t)(v19 >> 9) & 1) == 0) {
                            sub_141650390(&local_100);
                        } else {
                            sub_141650600(&local_100);
                        }
                    }
                    v20 = (uint64_t)&local_58;
                    v21 = 3;
                    do {
                        v20 = v20 - 32;
                        v22 = *(uint32_u *)v20;
                        if ((uint8_t)(v22 & 0x1f) < 10) goto continue_b50;
                        if (((uint8_t)(v22 >> 9) & 1) == 0) {
                            sub_141650390(v20);
                        } else {
                            sub_141650600(v20);
                        }
                    continue_b50:
                        v21 = v21 - 1;
                    } while (v21 != 0);
                    a2 = (void *)local_108;
                    goto L_b59;
                }
                if (((uint8_t)v19 & 0x1f) != 1 || local_f0 == 0) {
                    if ((uint8_t)(v19 & 0x1f) >= 10) {
                        if (((uint8_t)(v19 >> 9) & 1) == 0) {
                            sub_141650390(&local_100);
                        } else {
                            sub_141650600(&local_100);
                        }
                    }
                    v23 = (uint64_t)&local_58;
                    v24 = 3;
                    do {
                        v23 = v23 - 32;
                        v25 = *(uint32_u *)v23;
                        if ((uint8_t)(v25 & 0x1f) < 10) goto continue_b39;
                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                            sub_141650390(v23);
                        } else {
                            sub_141650600(v23);
                        }
                    continue_b39:
                        v24 = v24 - 1;
                    } while (v24 != 0);
                    a2 = (void *)local_108;
                    goto L_b59;
                }
                v26 = (uint64_t)&local_58;
                v27 = 3;
                for (;;) {
                    v26 = v26 - 32;
                    v28 = *(uint32_u *)v26;
                    v12 = v27 - 1;
                    if ((uint8_t)(v28 & 0x1f) < 10) goto continue_b27;
                    if (((uint8_t)(v28 >> 9) & 1) == 0) {
                        sub_141650390(v26);
                    } else {
                        sub_141650600(v26);
                    }
                continue_b27:
                    if (v27 != 1) {
                        v27 = v12;
                    } else {
                        break;
                    }
                }
                v11 = v11 + 1;
            } while (v11 < a1->f0x40_64);
            a2 = (void *)local_108;
        }
    L_b59:
        v29 = local_e0;
        v30 = v29 & 0x1f;
        if ((uint8_t)v30 < 10) {
            v3 = v30;
        } else {
            if (((uint8_t)(v29 >> 9) & 1) == 0) {
                v3 = sub_141650390(&local_e0);
                *(uint8_t *)a2 = 0;
                __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
                return v3;
            }
            v3 = sub_141650600(&local_e0);
        }
        *(uint8_t *)a2 = 0;
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
    return v3;
}

/* sub_141660ea0 @ 0x141660ea0
 * 1056 bytes, 51 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141660ee7 sub_141614700
 *   0x141660ef9 sub_141614070
 *   0x141660f09 sub_14164ebb0
 *   0x141660f8b sub_141613380
 *   0x141660f9d sub_14165ad40
 *   0x141660fad sub_1413c5580
 *   0x141660ff0 (indirect)
 *   0x141661051 sub_141640890
 *   0x141661067 sub_141613380
 *   0x141661079 sub_14165ad40
 *   0x14166108d sub_1413c5580
 *   0x141661164 sub_141633190
 *   0x141661192 (indirect)
 *   0x14166119c sub_141650390
 *   0x1416611ca (indirect)
 *   0x1416611ea sub_141650390
 *   0x14166121c (indirect)
 *   0x141661244 sub_141650390
 *   0x141661250 sub_14154f150
 *   0x141661259 sub_141618f80
 *   0x141661268 __security_check_cookie
 *   0x141661284 sub_14170a484
 *   0x1416612aa atexit
 *   0x1416612b6 sub_14170a418
 * structure: 27 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_141660ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141660ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_1) == 48, "");

struct s_141660ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141660ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_32) == 96, "");

struct s_141614700_1; /* likely: accessed elsewhere (types.h) */

struct s_141660ea0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141660ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_34) == 28, "");

struct s_141660ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_35) == 28, "");

struct s_141660ea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_36) == 100, "");

struct s_141660ea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_37) == 36, "");

struct s_141660ea0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660ea0_38) == 28, "");

// 0x141660ea0 sub_141660ea0 (1056 bytes)
// likely: that there is no result (heuristic)
void sub_141660ea0(struct s_141660ea0_0 *a1, struct s_141660ea0_1 *a2, uint64_t a3, struct s_141614070_2 *a4, uint32_t a5)
{
    struct s_141660ea0_32 *gs_base; // = gs_base at entry
    uint32_t v1, v3, v5, v6, v10, v11, v13, v16, v19, v21, v24, v25, v27, v29, v31, v34;
    void *v2, *v15, *v20, *v22, *v26, *v28, *v30, *v32, *v33, *v35;
    uint64_t v4, v12, v17;
    uint8_t v7;
    struct s_141613380_2 *v8;
    struct s_141660ea0_34 *v9;
    uint128_t v14;
    struct s_141660ea0_37 *v18;
    struct s_141660ea0_35 *v23;
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[16];
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint128_t local_1f0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint8_t local_1c0[256];
    uint64_t local_c0;
    uint8_t local_a0[48];
    uint32_t local_70;
    uint8_t local_68[24];

    v1 = a5;
    sub_141614700(&local_1d8, a2->f0x28_64, v1);
    sub_141614070(local_a0, a2, a4);
    sub_14164ebb0(&local_1d8, local_a0);
    v2 = (void *)local_1d0;
    local_70 = *(uint32_u *)*(uint64_u *)v2;
    *(uint64_u *)local_68 = *(uint64_u *)(*(uint64_u *)v2 + 8);
    *(uint128_u *)&local_68[8] = *(uint128_u *)(*(uint64_u *)v2 + 16);
    *(uint64_u *)v2 = *(uint64_u *)v2 - 32;
    v3 = local_70;
    v4 = *(uint64_u *)&local_68[8];
    v5 = v3 & 0x1f;
    if (v5 == 0 || (v5 - 12 <= 3 && v4 == 0)) {
        v6 = v5 - 12;
        if (v6 > 3) {
            v7 = 0;
        } else {
            v7 = v4 == 0;
        }
        v8 = (struct s_141613380_2 *)local_1d8;
        sub_14165ad40(v8, sub_141613380(&local_200, (uint32_t)((int32_t)-(int32_t)(v7 != 0) + 1010), v8), &g_142025580);
        v9 = (struct s_141660ea0_34 *)local_1f8;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        v11 = local_70;
    } else {
        v11 = v3;
    }
    if (a1->f0xb0_8 == 0) {
        local_220 = 0;
        *(uint64_u *)local_218 = 0;
        if (*(uint8_t *)sub_141640890(local_228, a1, a3, &local_220, &local_70, local_a0, 1) /* likely */ != 0) {
            v12 = local_1c8 > 8 ? local_c0 : (uint64_t)local_1c0;
            if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_142536048);
                if (*(uint32_u *)&g_142536048 == -1) {
                    *(uint32_u *)&g_142536028 = 0;
                    *(uint64_u *)&g_142536030 = 0;
                    atexit(sub_141a4aaf0);
                    sub_14170a418(&g_142536048);
                }
            }
            v13 = *(uint32_u *)&g_142536028;
            v14 = *(uint128_u *)&g_142536038;
            v15 = *(ptr_u *)&g_142536030;
            v16 = v13 & 0x1f;
            local_200 = v13;
            local_1f8 = (uint64_t)v15;
            local_1f0 = v14;
            if (v16 >= 10) {
                if (((uint8_t)(v13 >> 9) & 1) == 0) {
                    if (v16 == 10) {
                        v17 = *(uint64_u *)&g_142536038 + 24;
                        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                    } else if (v16 >= 11) {
                        if (v16 < 16) {
                            v18 = *(ptr_u *)&g_142536038;
                        } else {
                            if (v16 > 17) goto L_141661142;
                            v18 = *(ptr_u *)&g_142536040;
                        }
                        if (v18 != NULL) {
                            v18->f0x20_32 = v18->f0x20_32 + 1;
                            v18->f0x20_32 = v18->f0x20_32 & 0x8fbfffff;
                        }
                    }
                } else {
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                }
            }
        L_141661142:
            sub_141633190(a1, &local_220, &local_70, &local_200, v1, v12, 0) /* likely */;
            v19 = local_200;
            if ((uint8_t)(v19 & 0x1f) >= 10) {
                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                    sub_141650390(&local_200);
                } else {
                    v20 = (void *)local_1f8;
                    v21 = *(uint32_u *)v20;
                    *(uint32_u *)v20 = v21 - 1;
                    if (v21 == 1) {
                        v22 = *(ptr_u *)&g_14251f348;
                        VCALL(v22, 12)(v22, v20) /* likely */;
                    }
                }
            }
        } else {
            sub_14165ad40(a1, sub_141613380(&local_200, 1070, a1), &g_142026858);
            v23 = (struct s_141660ea0_35 *)local_1f8;
            v24 = v23->f0x18_32;
            v23->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v23);
            }
        }
        v25 = local_220;
        if ((uint8_t)(v25 & 0x1f) >= 10) {
            if (((uint8_t)(v25 >> 9) & 1) == 0) {
                sub_141650390(&local_220);
            } else {
                v26 = *(ptr_u *)local_218;
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 - 1;
                if (v27 == 1) {
                    v28 = *(ptr_u *)&g_14251f348;
                    VCALL(v28, 12)(v28, v26) /* likely */;
                }
                local_220 = local_220 & 0xfffffde0;
                *(uint128_u *)local_218 = 0;
                local_208 = 0;
            }
        }
        v29 = local_70;
        if ((uint8_t)(v29 & 0x1f) >= 10) {
            if (((uint8_t)(v29 >> 9) & 1) == 0) {
                sub_141650390(&local_70);
            } else {
                v30 = *(ptr_u *)local_68;
                v31 = *(uint32_u *)v30;
                *(uint32_u *)v30 = v31 - 1;
                if (v31 == 1) {
                    v32 = *(ptr_u *)&g_14251f348;
                    VCALL(v32, 12)(v32, v30) /* likely */;
                }
                local_70 = local_70 & 0xfffffde0;
                *(uint128_u *)local_68 = 0;
                *(uint64_u *)&local_68[16] = 0;
            }
        }
    } else if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_70);
        } else {
            v33 = *(ptr_u *)local_68;
            v34 = *(uint32_u *)v33;
            *(uint32_u *)v33 = v34 - 1;
            if (v34 == 1) {
                v35 = *(ptr_u *)&g_14251f348;
                VCALL(v35, 12)(v35, v33) /* likely */;
            }
            local_70 = local_70 & 0xfffffde0;
            *(uint128_u *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0;
        }
    }
    sub_14154f150(local_a0);
    sub_141618f80(&local_1d8);
    return;
}

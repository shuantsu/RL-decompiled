/* sub_14165e510 @ 0x14165e510
 * 913 bytes, 44 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165e554 sub_141614700
 *   0x14165e5d4 sub_141613380
 *   0x14165e5e6 sub_14165ad40
 *   0x14165e5f6 sub_1413c5580
 *   0x14165e615 sub_1416413a0
 *   0x14165e61d sub_1416410f0
 *   0x14165e655 sub_141633190
 *   0x14165e735 sub_141633190
 *   0x14165e763 (indirect)
 *   0x14165e76d sub_141650390
 *   0x14165e79b (indirect)
 *   0x14165e7bb sub_141650390
 *   0x14165e80d (indirect)
 *   0x14165e835 sub_141650390
 *   0x14165e83e sub_141618f80
 *   0x14165e84d __security_check_cookie
 *   0x14165e864 sub_14170a484
 *   0x14165e88b atexit
 *   0x14165e897 sub_14170a418
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_14165e510(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165e510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_0) == 177, "");

struct s_14165e510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_32) == 96, "");

struct s_14165e510_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165e510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_34) == 28, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165e510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_35) == 16, "");

struct s_14165e510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_36) == 100, "");

struct s_14165e510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_37) == 36, "");

struct s_14165e510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165e510_38) == 28, "");

// 0x14165e510 sub_14165e510 (913 bytes)
// likely: that there is no result (heuristic)
void sub_14165e510(struct s_14165e510_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14165e510_32 *gs_base; // = gs_base at entry
    void *v1, *v13, *v18, *v20, *v22, *v24, *v26, *v28;
    uint64_t v2, v9, v10, v15;
    uint32_t v3, v4, v8, v11, v14, v17, v19, v21, v23, v25, v27;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_14165e510_34 *v7;
    uint128_t v12;
    struct s_14165e510_37 *v16;
    uint32_t local_1d8;
    uint8_t local_1d0[16];
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[256];
    uint64_t local_80;
    uint32_t local_60;
    uint8_t local_58[24];

    sub_141614700(&local_198, a1, a3);
    v1 = (void *)local_190;
    local_60 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_58 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_58[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(uint64_u *)&local_58[8];
    v3 = local_60 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == 0;
        }
        v6 = (struct s_141613380_2 *)local_198;
        sub_14165ad40(v6, sub_141613380(&local_1b8, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_14165e510_34 *)local_1b0;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (a1->f0xb0_8 == 0) {
        v9 = ((uint64_t)a2 << 5) + *(uint64_u *)(sub_1416410f0(sub_1416413a0(a1, &local_60)) + 8);
        local_1d8 = 0;
        *(uint64_u *)local_1d0 = 0;
        sub_141633190(a1, v9, &local_60, &local_1d8, 0, 0, 0) /* likely */;
        if (a1->f0xb0_8 == 0) {
            v10 = local_188 > 8 ? local_80 : (uint64_t)local_180;
            if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_142536048);
                if (*(uint32_u *)&g_142536048 == -1) {
                    *(uint32_u *)&g_142536028 = 0;
                    *(uint64_u *)&g_142536030 = 0;
                    atexit(sub_141a4aaf0);
                    sub_14170a418(&g_142536048);
                }
            }
            v11 = *(uint32_u *)&g_142536028;
            v12 = *(uint128_u *)&g_142536038;
            v13 = *(ptr_u *)&g_142536030;
            v14 = v11 & 0x1f;
            local_1b8 = v11;
            local_1b0 = (uint64_t)v13;
            local_1a8 = v12;
            if (v14 >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    if (v14 == 10) {
                        v15 = *(uint64_u *)&g_142536038 + 24;
                        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                    } else if (v14 >= 11) {
                        if (v14 < 16) {
                            v16 = *(ptr_u *)&g_142536038;
                        } else {
                            if (v14 > 17) goto L_14165e712;
                            v16 = *(ptr_u *)&g_142536040;
                        }
                        if (v16 != NULL) {
                            v16->f0x20_32 = v16->f0x20_32 + 1;
                            v16->f0x20_32 = v16->f0x20_32 & 0x8fbfffff;
                        }
                    }
                } else {
                    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                }
            }
        L_14165e712:
            sub_141633190(a1, &local_1d8, &local_60, &local_1b8, a3, v10, 1) /* likely */;
            v17 = local_1b8;
            if ((uint8_t)(v17 & 0x1f) >= 10) {
                if (((uint8_t)(v17 >> 9) & 1) == 0) {
                    sub_141650390(&local_1b8);
                } else {
                    v18 = (void *)local_1b0;
                    v19 = *(uint32_u *)v18;
                    *(uint32_u *)v18 = v19 - 1;
                    if (v19 == 1) {
                        v20 = *(ptr_u *)&g_14251f348;
                        VCALL(v20, 12)(v20, v18) /* likely */;
                    }
                }
            }
        }
        v21 = local_1d8;
        if ((uint8_t)(v21 & 0x1f) >= 10) {
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(&local_1d8);
            } else {
                v22 = *(ptr_u *)local_1d0;
                v23 = *(uint32_u *)v22;
                *(uint32_u *)v22 = v23 - 1;
                if (v23 == 1) {
                    v24 = *(ptr_u *)&g_14251f348;
                    VCALL(v24, 12)(v24, v22) /* likely */;
                }
                local_1d8 = local_1d8 & 0xfffffde0;
                *(uint128_u *)local_1d0 = 0;
                local_1c0 = 0;
            }
        }
    }
    v25 = local_60;
    if ((uint8_t)(v25 & 0x1f) < 10) {
        sub_141618f80(&local_198);
        return;
    }
    if (((uint8_t)(v25 >> 9) & 1) == 0) {
        sub_141650390(&local_60);
    } else {
        v26 = *(ptr_u *)local_58;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = *(ptr_u *)&g_14251f348;
            VCALL(v28, 12)(v28, v26) /* likely */;
        }
        local_60 = local_60 & 0xfffffde0;
        *(uint128_u *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
    }
    sub_141618f80(&local_198);
    return;
}

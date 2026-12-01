/* sub_140d6bfc0 @ 0x140d6bfc0
 * 1242 bytes, 63 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6bfff sub_140312940
 *   0x140d6c027 _wcsicmp (import)
 *   0x140d6c041 sub_140324820
 *   0x140d6c05e sub_140396550
 *   0x140d6c072 sub_140d6c780
 *   0x140d6c08a sub_140334f40
 *   0x140d6c0bb sub_140d73e90
 *   0x140d6c0ee sub_140396550
 *   0x140d6c102 sub_140d73e90
 *   0x140d6c18e sub_140324c10
 *   0x140d6c1aa memcpy (import)
 *   0x140d6c1b9 sub_140d5e4f0
 *   0x140d6c1d2 sub_140d65020
 *   0x140d6c1e5 sub_140324820
 *   0x140d6c1fb sub_140324820
 *   0x140d6c208 sub_1402d3b50
 *   0x140d6c21a sub_140324820
 *   0x140d6c22d sub_140324820
 *   0x140d6c243 sub_140324820
 *   0x140d6c28c sub_1402d86e0
 *   0x140d6c2be sub_140324820
 *   0x140d6c2f5 sub_140324c10
 *   0x140d6c318 sub_1402dae00
 *   0x140d6c327 sub_140324820
 *   0x140d6c33f sub_140324820
 *   0x140d6c34f sub_140d6c780
 *   0x140d6c381 sub_140324c10
 *   0x140d6c39f memcpy (import)
 *   0x140d6c3b9 sub_14032f910
 *   0x140d6c3ce sub_140324820
 *   0x140d6c3ea sub_140d73e90
 *   0x140d6c3ff sub_140312940
 *   0x140d6c41f _wcsicmp (import)
 *   0x140d6c436 sub_140324820
 *   0x140d6c449 sub_140d80ae0
 *   0x140d6c45e sub_140d88150
 *   0x140d6c46e sub_140d88590
 *   0x140d6c47a __security_check_cookie
 * structure: 31 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e28800 u"[EOS SDK] Voice - Attempting to add an empty player to room!"
 *   0x141e28880 u"[EOS SDK] Voice - Adding remote player into a room (%s) we a..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207c9 g_141e207c9 arg
 *   0x141e207ca g_141e207ca arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d6bfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d6bfc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6bfc0_2) == 12, "");

struct s_140d6bfc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6bfc0_1) == 12, "");

struct s_140d6bfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6bfc0_0) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6bfc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6bfc0_32) == 92, "");

struct s_140d6bfc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6bfc0_33) == 28, "");

// 0x140d6bfc0 sub_140d6bfc0 (1242 bytes)
// likely: that there is no result (heuristic)
void sub_140d6bfc0(struct s_140d6bfc0_0 *a1, struct s_140d6bfc0_1 *a2, struct s_140d6bfc0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_140d6bfc0_32 *v5;
    int32_t v6, v9, v11, v18, v24, v25;
    void *v33;
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[64];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    sub_140312940(local_198, &g_141e207c9);
    v1 = *(uint32_u *)local_190 != 0 ? *(uint64_u *)local_198 : (uint64_t)&g_141a682c0;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    v3 = _wcsicmp(v2, v1) /* likely */;
    *(uint64_u *)local_190 = 0;
    v4 = *(uint64_u *)local_198;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        v5 = (struct s_140d6bfc0_32 *)sub_140d6c780(&g_14250f870, a3);
        if (v5 != NULL) {
            sub_140334f40(v5, local_198, a2);
            v6 = *(uint32_u *)local_198;
            if (v6 == -1) {
                sub_140d73e90(a1->f0x80_64, a2);
                goto L_b47;
            }
            v7 = ((int64_t)v6 << 5) + v5->f0x0_64;
            if ((v7 == 0 ? 0 : v7 + 16) != 0) {
                return;
            }
        }
        v8 = sub_140d73e90(a1->f0x80_64, a2);
        if (v5 == NULL) {
            v9 = a3->f0x8_32;
            if ((uint32_t)v8 == 0) {
                if (v9 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = a3->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - Adding remote player into a room (%s) we aren't in!", v10) /* likely */;
                return;
            }
            *(uint128_u *)local_158 = 0;
            local_148 = 0;
            *(uint128_u *)local_138 = 0;
            *(uint128_u *)local_128 = 0;
            *(uint128_u *)local_118 = 0;
            *(uint128_u *)local_108 = 0;
            *(uint128_u *)local_f8 = 0;
            *(ptr_u *)local_198 = local_158;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0;
            *(uint64_u *)local_138 = 0;
            *(uint64_u *)&local_138[8] = 0;
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0;
            local_e8 = 0;
            *(ptr_u *)local_198 = &local_d8;
            local_d8 = 0;
            *(uint32_u *)local_d0 = v9;
            *(uint32_u *)&local_d0[4] = v9;
            if (v9 < 1) {
                v11 = v9;
                v12 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_d8 = v12;
                v11 = *(uint32_u *)local_d0;
            }
            if (v11 != 0) {
                memcpy(v12, a3->f0x0_64, (int64_t)v11 << 1) /* likely */;
            }
            sub_140d5e4f0(local_c8, local_158);
            sub_140d65020(&g_14250f870, local_198, &local_d8, 0);
            local_70 = 0;
            v13 = local_78;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_78 = 0;
            }
            local_80 = 0;
            v14 = local_88;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_88 = 0;
            }
            sub_1402d3b50(local_c8);
            *(uint64_u *)local_d0 = 0;
            v15 = local_d8;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            *(uint64_u *)&local_108[8] = 0;
            v16 = *(uint64_u *)local_108;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)local_108 = 0;
            }
            *(uint32_u *)&local_118[8] = 0;
            v17 = *(uint64_u *)local_118;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)local_118 = 0;
            }
            local_188 = (uint64_t)local_158;
            *(uint32_u *)local_180 = 0;
            *(uint32_u *)&local_180[4] = 1;
            *(ptr_u *)local_178 = &local_148;
            local_170 = 0xffffffff;
            local_16c = 0;
            local_168 = 0;
            if (*(uint32_u *)&local_138[8] == 0) {
                v18 = 0;
            L_b32:
                if (v18 < 0 || v18 >= *(int32_u *)(*(uint64_u *)local_178 + 24)) {
                    *(uint32_u *)&local_158[8] = 0;
                    if (*(uint32_u *)&local_158[12] != 0) {
                        *(uint32_u *)&local_158[12] = 0;
                        v19 = *(uint64_u *)local_158;
                        if (v19 != 0) {
                            *(uint64_u *)local_158 = sub_140324c10(v19, 0, 8) /* likely */;
                        }
                    }
                    *(uint64_u *)local_128 = 0;
                    *(uint32_u *)&local_138[8] = 0;
                    if (*(uint32_u *)&local_138[12] != 0) {
                        *(uint32_u *)&local_138[12] = 0;
                        sub_1402dae00(&local_148, 0);
                    }
                    v20 = *(uint64_u *)local_138;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        *(uint64_u *)local_138 = 0;
                    }
                    *(uint64_u *)&local_158[8] = 0;
                    v21 = *(uint64_u *)local_158;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                    }
                    v5 = (struct s_140d6bfc0_32 *)sub_140d6c780(&g_14250f870, a3);
                    goto L_b47;
                }
                v22 = ((int64_t)v18 << 5) + *(uint64_u *)local_188;
                *(uint64_u *)(v22 + 8) = 0;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    *(uint64_u *)v22 = 0;
                }
                local_170 = local_170 & ~*(uint32_u *)&local_180[4];
            }
            sub_1402d86e0(local_180);
            v18 = local_16c;
            goto L_b32;
        }
    L_b47:
        *(ptr_u *)local_198 = &local_188;
        v24 = a2->f0x8_32;
        local_188 = 0;
        *(uint32_u *)local_180 = v24;
        *(uint32_u *)&local_180[4] = v24;
        if (v24 < 1) {
            v25 = v24;
            v26 = 0;
        } else {
            v26 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_188 = v26;
            v25 = *(uint32_u *)local_180;
        }
        if (v25 != 0) {
            memcpy(v26, a2->f0x0_64, (int64_t)v25 << 1) /* likely */;
        }
        *(uint32_u *)local_178 = 0;
        sub_14032f910(v5, local_198, &local_188, 0);
        *(uint64_u *)local_180 = 0;
        v27 = local_188;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        v28 = ((int64_t)*(int32_u *)local_198 << 5) + v5->f0x0_64;
        if ((uint32_t)sub_140d73e90(a1->f0x80_64, a2) == 0) {
            sub_140d88590(a1, a2, a3);
        } else {
            sub_140312940(local_198, &g_141e207ca);
            v29 = *(uint32_u *)local_190 != 0 ? *(uint64_u *)local_198 : (uint64_t)&g_141a682c0;
            if (v5->f0x58_32 == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = v5->f0x50_64;
            }
            v31 = _wcsicmp(v30, v29) /* likely */;
            *(uint64_u *)local_190 = 0;
            v32 = *(uint64_u *)local_198;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            if ((uint32_t)v31 == 0) {
                sub_140d80ae0(a1, a2, a3);
            }
            v33 = (void *)(v28 + 16);
            *(uint32_u *)v33 = *(uint32_u *)v33 | 1;
            sub_140d88150(a1, a2, a3, 0);
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - Attempting to add an empty player to room!") /* likely */;
    }
    return;
}

/* sub_140d50e70 @ 0x140d50e70
 * 1042 bytes, 45 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d50efb sub_1402d3fe0
 *   0x140d50f15 sub_140d2a510
 *   0x140d50f90 _wcsicmp (import)
 *   0x140d50fa7 _wcsicmp (import)
 *   0x140d51060 sub_1402d3fe0
 *   0x140d5107e sub_140467610
 *   0x140d5108d sub_140c46840
 *   0x140d510c6 sub_140324820
 *   0x140d51119 memmove (import)
 *   0x140d51136 sub_1402d7bd0
 *   0x140d51165 sub_140324c10
 *   0x140d5117e sub_140324820
 *   0x140d5118e sub_140d3f2c0
 *   0x140d511e2 sub_1402d3fe0
 *   0x140d511fc (indirect)
 *   0x140d5121b sub_140396550
 *   0x140d51235 sub_140396550
 *   0x140d51250 sub_140324820
 *   0x140d51262 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0f480 u"UnregisterRemoteTalker(0x%016I64X) returned 0x%08X"
 *   0x141e0f4f0 u"Unknown remote talker specified to UnregisterRemoteTalker()"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d50e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2a510_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d50e70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50e70_1) == 66, "");

struct s_140d50e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[832];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50e70_0) == 1776, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d50e70 sub_140d50e70 (1042 bytes)
// likely: the result (heuristic)
int8_t sub_140d50e70(struct s_140d50e70_0 *a1, struct s_140d50e70_1 *a2)
{
    uint32_t v1, v7, v11, v26;
    void *v2, *v17, *v24;
    uint64_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v25, v27;
    uint8_t v6;
    int32_t v19;
    uint64_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[80];

    local_a8 = (uint64_t)a2;
    if (a1->f0x398_64 == 0) {
        v1 = 0x80004005;
    } else {
        local_b8 = (uint64_t)local_98;
        *(uint128_u *)&local_98[40] = 0;
        *(uint128_u *)&local_98[56] = 0;
        *(uint64_u *)local_98 = a2->f0x0_64;
        *(uint128_u *)&local_98[8] = *(uint128_u *)&a2->f0x8_64;
        v2 = (void *)a2 + 24;
        *(uint128_u *)&local_98[24] = *(uint128_u *)v2;
        *(uint64_u *)&local_98[40] = a2->f0x28_64;
        sub_1402d3fe0(&local_98[48], (void *)a2 + 48);
        *(uint8_t *)&local_98[64] = a2->f0x40_8;
        *(uint8_t *)&local_98[65] = a2->f0x41_8;
        if (sub_140d2a510(a1, local_98) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unknown remote talker specified to UnregisterRemoteTalker()") /* likely */;
            v1 = 0x80004005;
        } else {
            if ((int32_t)a1->f0x6e8_32 >= 1) {
                v3 = 0;
                v4 = 0;
                do {
                    v5 = a1->f0x6e0_64 + v3;
                    v6 = *(uint8_t *)(v5 + 64);
                    if (v6 != a2->f0x40_8) {
                        v7 = 0;
                    } else if (*(uint8_t *)(v5 + 65) != a2->f0x41_8) {
                        v7 = 0;
                    } else if (v6 == 2 || v6 == 3) {
                        if (*(uint64_u *)v5 == 0 || a2->f0x0_64 == 0) {
                            v8 = *(uint64_u *)(v5 + 8);
                            if (v8 == 0) {
                                v7 = *(uint64_u *)v5 == a2->f0x0_64;
                            } else {
                                v9 = a2->f0x8_64;
                                if (v9 == 0) {
                                    v7 = *(uint64_u *)v5 == a2->f0x0_64;
                                } else if (v8 != v9) {
                                    v7 = 0;
                                } else if (*(uint64_u *)(v5 + 16) != a2->f0x10_64) {
                                    v7 = 0;
                                } else {
                                    v7 = 1;
                                }
                            }
                        } else {
                            v7 = *(uint64_u *)v5 == a2->f0x0_64;
                        }
                    } else if (v6 != 11) {
                        v7 = *(uint64_u *)v5 == a2->f0x0_64;
                    } else {
                        if (a2->f0x38_32 == 0) {
                            v10 = (uint64_t)&g_141a682c0;
                        } else {
                            v10 = a2->f0x30_64;
                        }
                        if (*(uint32_u *)(v5 + 56) == 0) {
                            v7 = (uint32_t)_wcsicmp(&g_141a682c0, v10) /* likely */ == 0;
                        } else {
                            v7 = (uint32_t)_wcsicmp(*(uint64_u *)(v5 + 48), v10) /* likely */ == 0;
                        }
                    }
                    v11 = v4 + 1;
                    if (v7 == 0) goto continue_140d51004;
                    *(uint128_u *)local_98 = 0;
                    *(uint128_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[32] = 0;
                    *(uint128_u *)&local_98[48] = 0;
                    *(uint128_u *)&local_98[64] = 0;
                    *(uint32_u *)&local_98[72] = 0;
                    *(uint64_u *)local_98 = a2->f0x0_64;
                    *(uint128_u *)&local_98[8] = *(uint128_u *)&a2->f0x8_64;
                    *(uint128_u *)&local_98[24] = *(uint128_u *)v2;
                    *(uint64_u *)&local_98[40] = a2->f0x28_64;
                    sub_1402d3fe0(&local_98[48], (void *)a2 + 48);
                    *(uint8_t *)&local_98[64] = a2->f0x40_8;
                    *(uint8_t *)&local_98[65] = a2->f0x41_8;
                    sub_140c46840(a1, sub_140467610(&local_b8, (void *)a1 + 1376), local_98) /* likely */;
                    v12 = (int32_t)v4;
                    v13 = (int32_t)v11;
                    if ((int32_t)v4 < (int32_t)v11) {
                        v14 = v12 * 80;
                        v15 = v13 - v12;
                        do {
                            v16 = a1->f0x6e0_64 + v14;
                            *(uint64_u *)(v16 + 56) = 0;
                            v17 = (void *)(v16 + 48);
                            v18 = *(uint64_u *)v17;
                            if (v18 != 0) {
                                sub_140324820(v18) /* likely */;
                                *(uint64_u *)v17 = 0;
                            }
                            v14 = v14 + 80;
                            v15 = v15 - 1;
                        } while (v15 != 0);
                    }
                    v19 = ~(uint32_t)v4 + a1->f0x6e8_32;
                    if (v19 != 0) {
                        v20 = a1->f0x6e0_64;
                        memmove(v12 * 80 + v20, v13 * 80 + v20, (int64_t)v19 * 80, v12) /* likely */;
                    }
                    a1->f0x6e8_32 = a1->f0x6e8_32 - 1;
                    v21 = sub_1402d7bd0(a1->f0x6e8_32, a1->f0x6ec_32, 80);
                    if ((uint32_t)v21 != a1->f0x6ec_32) {
                        a1->f0x6ec_32 = v21;
                        v22 = a1->f0x6e0_64;
                        if (v22 != 0 || (int32_t)v21 >= 1) {
                            a1->f0x6e0_64 = sub_140324c10(v22, (uint32_t)(v21 * 5) << 4, 8) /* likely */;
                        }
                    }
                    *(uint64_u *)&local_98[56] = 0;
                    v23 = *(uint64_u *)&local_98[48];
                    if (v23 == 0) goto L_b40;
                    sub_140324820(v23) /* likely */;
                    goto L_b40;
                continue_140d51004:
                    v3 = v3 + 80;
                    v4 = v11;
                } while ((int32_t)v11 < (int32_t)a1->f0x6e8_32);
            }
        L_b40:
            sub_140d3f2c0((void *)a1 + 2240, a2);
            v24 = (void *)a1->f0x398_64;
            v25 = *(uint64_u *)(*(uint64_u *)v24 + 64);
            local_b8 = (uint64_t)local_98;
            *(uint128_u *)&local_98[40] = 0;
            *(uint128_u *)&local_98[56] = 0;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint128_u *)&local_98[8] = *(uint128_u *)&a2->f0x8_64;
            *(uint128_u *)&local_98[24] = *(uint128_u *)v2;
            *(uint64_u *)&local_98[40] = a2->f0x28_64;
            sub_1402d3fe0(&local_98[48], (void *)a2 + 48);
            *(uint8_t *)&local_98[64] = a2->f0x40_8;
            *(uint8_t *)&local_98[65] = a2->f0x41_8;
            v26 = (uint32_t)((fn_t)v25)(v24, local_98) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"UnregisterRemoteTalker(0x%016I64X) returned 0x%08X", a2->f0x0_64, v26) /* likely */;
            v1 = v26;
        }
    }
    a2->f0x38_64 = 0;
    v27 = a2->f0x30_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v1 == 0;
}

/* sub_140c376d0 @ 0x140c376d0
 * 769 bytes, 55 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3777f _wcsicmp (import)
 *   0x140c37791 _wcsicmp (import)
 *   0x140c3780a sub_1403c4d50
 *   0x140c37834 sub_140396550
 *   0x140c3784d sub_140324820
 *   0x140c378b1 sub_140c195e0
 *   0x140c378d1 sub_1403c4d50
 *   0x140c37900 sub_140396550
 *   0x140c37918 sub_140324820
 *   0x140c37931 sub_140324820
 *   0x140c37948 sub_1403c4d50
 *   0x140c3797b sub_140396550
 *   0x140c37990 sub_140324820
 *   0x140c379a7 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d82078 u"EMeshBeaconBandwidthTestState"
 *   0x141d820c0 u"Beacon (%s) couldn't request bandiwdth test (%s). Already pe..."
 *   0x141d82190 u"Beacon (%s) couldn't request bandiwdth test. No client conne..."
 *   0x141d82250 u"Beacon (%s) couldn't request bandiwdth test for PlayerNetId=..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c376d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c376d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c376d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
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
_Static_assert(sizeof(struct s_140c376d0_1) == 66, "");

struct s_140c376d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[92];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c376d0_0) == 273, "");

struct s_140c376d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c376d0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c376d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c376d0_33) == 12, "");

struct s_140c376d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c376d0_34) == 12, "");

struct s_140c376d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c376d0_35) == 12, "");

// 0x140c376d0 sub_140c376d0 (769 bytes)
// likely: the result (heuristic)
int32_t sub_140c376d0(struct s_140c376d0_0 *a1, struct s_140c376d0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v8, v10, v13, v17, v20, v23, v25, v27, v28, v29, v31, v33, v34, v35;
    struct s_140c376d0_35 *v2;
    uint32_t v5, v12;
    int32_t v7, v30;
    uint8_t v9, v22;
    bool v11, v14, v15, v16, v18, v19;
    void *v21;
    struct s_140c376d0_33 *v24;
    struct s_140c376d0_34 *v26;
    struct s_140c376d0_32 *v32;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((a1->f0x110_8 & 1) == 0) {
        v1 = a2->f0x0_64;
        v2 = (struct s_140c376d0_35 *)sub_1403c4d50((void *)a1 + 132, &local_38);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) couldn't request bandiwdth test for PlayerNetId=0x%016I64X. bAllowBandwidthTesting=false.", v3, v1) /* likely */;
        local_30 = 0;
        v4 = local_38;
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_140324820(v4) /* likely */;
            v5 = 0;
        }
    } else {
        if ((int32_t)a1->f0xb0_32 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = a1->f0xa8_64 + v6;
                v9 = *(uint8_t *)(v8 + 64);
                if (v9 != a2->f0x40_8 || *(uint8_t *)(v8 + 65) != a2->f0x41_8) goto continue_b25;
                if (v9 == 2 || v9 == 3) {
                    if (*(uint64_u *)v8 == 0 || a2->f0x0_64 == 0) {
                        v10 = *(uint64_u *)(v8 + 8);
                        if (v10 == 0) {
                            v11 = *(uint64_u *)v8 == a2->f0x0_64;
                            v12 = v11;
                        } else {
                            v13 = a2->f0x8_64;
                            if (v13 == 0) {
                                v14 = *(uint64_u *)v8 == a2->f0x0_64;
                                v12 = v14;
                            } else if (v10 != v13 || *(uint64_u *)(v8 + 16) != a2->f0x10_64) {
                                v12 = 0;
                            } else {
                                v12 = 1;
                            }
                        }
                    } else {
                        v15 = *(uint64_u *)v8 == a2->f0x0_64;
                        v12 = v15;
                    }
                } else if (v9 != 11) {
                    v16 = *(uint64_u *)v8 == a2->f0x0_64;
                    v12 = v16;
                } else {
                    if (a2->f0x38_32 == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = a2->f0x30_64;
                    }
                    if (*(uint32_u *)(v8 + 56) == 0) {
                        v18 = (uint32_t)_wcsicmp(&g_141a682c0, v17) /* likely */ == 0;
                        v12 = v18;
                    } else {
                        v19 = (uint32_t)_wcsicmp(*(uint64_u *)(v8 + 48), v17) /* likely */ == 0;
                        v12 = v19;
                    }
                }
                if (v12 == 0) goto continue_b25;
                if (v7 < 0 || v7 >= (int32_t)a1->f0xb0_32) break;
                v20 = (int64_t)v7 * 184 + a1->f0xa8_64;
                v21 = (void *)(v20 + 96);
                v22 = *(uint8_t *)v21;
                if (v22 != 3 && (uint8_t)(v22 - 1) >= 2) {
                    *(uint8_t *)v21 = 1;
                    *(uint8_t *)(v20 + 97) = a3;
                    *(uint32_u *)(v20 + 100) = a4;
                    v5 = 1;
                    goto L_b52;
                }
                v23 = a2->f0x0_64;
                v24 = (struct s_140c376d0_33 *)sub_140c195e0(&local_38, v22, u"EMeshBeaconBandwidthTestState");
                if (v24->f0x8_32 == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = v24->f0x0_64;
                }
                v26 = (struct s_140c376d0_34 *)sub_1403c4d50((void *)a1 + 132, &local_48);
                if (v26->f0x8_32 == 0) {
                    v27 = (uint64_t)&g_141a682c0;
                } else {
                    v27 = v26->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) couldn't request bandiwdth test (%s). Already performing a test for PlayerNetId=0x%016I64X", v27, v25, v23) /* likely */;
                local_40 = 0;
                v28 = local_48;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_48 = 0;
                }
                local_30 = 0;
                v29 = local_38;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                }
                v5 = 0;
                goto L_b52;
            continue_b25:
                v30 = v7 + 1;
                v6 = v6 + 184;
                v7 = v30;
            } while (v7 < (int32_t)a1->f0xb0_32);
        }
        v31 = a2->f0x0_64;
        v32 = (struct s_140c376d0_32 *)sub_1403c4d50((void *)a1 + 132, &local_38);
        if (v32->f0x8_32 == 0) {
            v33 = (uint64_t)&g_141a682c0;
        } else {
            v33 = v32->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) couldn't request bandiwdth test. No client connection for PlayerNetId=0x%016I64X", v33, v31) /* likely */;
        local_30 = 0;
        v34 = local_38;
        if (v34 == 0) {
            v5 = 0;
        } else {
            sub_140324820(v34) /* likely */;
            v5 = 0;
        }
    }
L_b52:
    a2->f0x38_64 = 0;
    v35 = a2->f0x30_64;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v5;
}

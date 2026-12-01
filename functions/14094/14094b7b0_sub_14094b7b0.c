/* sub_14094b7b0 @ 0x14094b7b0
 * 529 bytes, 43 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094b7d6 sub_1403378d0
 *   0x14094b823 sub_14043c8f0
 *   0x14094b856 sub_14043c8f0
 * structure: 24 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094b7b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_32) == 249, "");

struct s_14094b7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094b7b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_33) == 88, "");

struct s_14094b7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094b7b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_34) == 136, "");

struct s_14094b7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_35) == 132, "");

struct s_14094b7b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_36) == 1228, "");

struct s_14094b7b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094b7b0_38 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_37) == 249, "");

struct s_14094b7b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094b7b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_38) == 136, "");

struct s_14094b7b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b7b0_39) == 1228, "");

// 0x14094b7b0 sub_14094b7b0 (529 bytes)
// likely: the result (heuristic)
uint64_t sub_14094b7b0(uint64_t a1, struct s_1403378d0_0 *a2)
{
    struct s_14094b7b0_35 *v1;
    uint32_t v2;
    void *v3;
    struct s_14094b7b0_36 *v4;
    struct s_14094b7b0_33 *v5;
    int32_t v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19;
    struct s_14094b7b0_38 *v13;
    struct s_14094b7b0_39 *v14;
    struct s_14094b7b0_34 *v20;
    uint32_t local_38;
    uint8_t local_34[8];
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_1403378d0(a2, 0) + 248) & 1) == 0) {
        v1 = *(ptr_u *)&g_1424ffc98;
        v2 = *(uint32_u *)&g_1423c1738;
        v3 = (void *)v1->f0x78_64;
        v4 = *(ptr_u *)v3;
        v5 = NULL;
        v6 = v4->f0x1f4_32 - 1;
        v7 = v4->f0x68_32;
        v8 = 0;
        while (v5 == NULL) {
            for (;;) {
                if (v4->f0x4c8_32 == 0 || v2 != 0) {
                    v9 = v6 + 1;
                    if (v9 < v7) {
                        v6 = v9;
                        goto L_b21;
                    }
                    v6 = v9;
                }
                v10 = v8 + 1;
                if (v10 >= (int32_t)v1->f0x80_32) {
                    return 0;
                }
                v4 = *(ptr_u *)(v3 + ((int64_t)v10 << 3));
                v11 = v4->f0x68_32;
                if (v4->f0x4c8_32 != 0 && v2 == 0) {
                    v7 = v11;
                    v8 = v10;
                    break;
                }
                v12 = v4->f0x1f4_32;
                if (v12 >= v11) {
                    v6 = v12;
                    v7 = v11;
                    v8 = v10;
                    break;
                }
                v6 = v12;
                v7 = v11;
                v8 = v10;
            L_b21:
                v5 = *(ptr_u *)(v4->f0x60_64 + ((int64_t)v6 << 3));
                if (v5 != NULL && (*(uint8_t *)((void *)v5 + 248) & 1) == 0) break;
                v5 = NULL;
            }
        }
        for (;;) {
            v13 = (struct s_14094b7b0_38 *)v5->f0x50_64;
            while (v13 != NULL) {
                if ((void *)v13 == a2) {
                    return (uint64_t)v5;
                }
                v13 = (struct s_14094b7b0_38 *)v13->f0x80_64;
            }
            v14 = *(ptr_u *)(v3 + ((int64_t)v8 << 3));
            v5 = NULL;
            v15 = v14->f0x68_32;
            while (v5 == NULL) {
                for (;;) {
                    if (v14->f0x4c8_32 == 0 || v2 != 0) {
                        v16 = v6 + 1;
                        if (v16 < v15) {
                            v6 = v16;
                            goto L_b38;
                        }
                        v6 = v16;
                    }
                    v17 = v8 + 1;
                    if (v17 >= (int32_t)v1->f0x80_32) {
                        return 0;
                    }
                    v14 = *(ptr_u *)(v3 + ((int64_t)v17 << 3));
                    v18 = v14->f0x68_32;
                    if (v14->f0x4c8_32 != 0 && v2 == 0) {
                        v8 = v17;
                        v15 = v18;
                        break;
                    }
                    v19 = v14->f0x1f4_32;
                    if (v19 >= v18) {
                        v8 = v17;
                        v6 = v19;
                        v15 = v18;
                        break;
                    }
                    v6 = v19;
                    v8 = v17;
                    v15 = v18;
                L_b38:
                    v5 = *(ptr_u *)(v14->f0x60_64 + ((int64_t)v6 << 3));
                    if (v5 != NULL && (*(uint8_t *)((void *)v5 + 248) & 1) == 0) break;
                    v5 = NULL;
                }
            }
        }
    }
    local_38 = 0xffffffff;
    local_20 = (uint64_t)shadow_1;
    *(uint64_u *)local_34 = 0;
    local_18 = (uint64_t)shadow_1;
    local_2c = 0;
    local_28 = 0;
    sub_14043c8f0(&local_38);
    if (*(uint32_u *)&local_34[4] != 0) {
        return 0;
    }
    do {
        v5 = (struct s_14094b7b0_33 *)local_28;
        v20 = (struct s_14094b7b0_34 *)v5->f0x50_64;
        if (v20 == NULL) goto continue_14094b856;
        do {
            if ((void *)v20 == a2) {
                return (uint64_t)v5;
            }
            v20 = (struct s_14094b7b0_34 *)v20->f0x80_64;
        } while (v20 != NULL);
    continue_14094b856:
        sub_14043c8f0(&local_38);
    } while (*(uint32_u *)&local_34[4] == 0);
    return 0;
}

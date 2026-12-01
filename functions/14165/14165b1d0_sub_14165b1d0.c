/* sub_14165b1d0 @ 0x14165b1d0
 * 595 bytes, 40 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b2d6 sub_14163bcd0
 *   0x14165b2f8 sub_141622670
 *   0x14165b320 (indirect)
 *   0x14165b332 sub_141650390
 *   0x14165b359 sub_141622590
 *   0x14165b3b1 (indirect)
 *   0x14165b3ba sub_141650390
 *   0x14165b3df sub_14170a484
 *   0x14165b40d atexit
 *   0x14165b419 sub_14170a418
 * structure: 21 ifs, 0 switches, 0 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_14165b1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14165b1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b1d0_32) == 96, "");

struct s_14165b1d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b1d0_0) == 24, "");

struct s_14165b1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b1d0_33) == 100, "");

struct s_14165b1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b1d0_34) == 36, "");

struct s_14165b1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b1d0_35) == 28, "");

struct s_14163bcd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14165b1d0 sub_14165b1d0 (595 bytes)
// likely: the result (heuristic)
void *sub_14165b1d0(struct s_14165b1d0_0 *a1, void *a2)
{
    struct s_14165b1d0_32 *gs_base; // = gs_base at entry
    uint32_t v1, v4, v8, v10, v11, v14, v17, v19, v20;
    uint128_t v2, v16, v18;
    void *v3, *v13, *v15, *v21;
    bool v5;
    uint64_t v6;
    struct s_14165b1d0_34 *v7;
    struct s_14163bcd0_0 *v9;
    uint8_t v12;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142536048);
        if (*(uint32_u *)&g_142536048 == -1) {
            *(uint32_u *)&g_142536028 = 0;
            *(uint64_u *)&g_142536030 = 0;
            atexit(sub_141a4aaf0);
            sub_14170a418(&g_142536048);
        }
    }
    v1 = *(uint32_u *)&g_142536028;
    v2 = *(uint128_u *)&g_142536038;
    v3 = *(ptr_u *)&g_142536030;
    v4 = v1 & 0x1f;
    local_38 = v1;
    local_30 = (uint64_t)v3;
    local_28 = v2;
    v5 = v4 < 10;
    if (!v5) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            if (v4 == 10) {
                v6 = *(uint64_u *)&g_142536038 + 24;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            } else if (v4 >= 11) {
                if (v4 < 16) {
                    v7 = *(ptr_u *)&g_142536038;
                } else {
                    if (v4 > 17) goto L_14165b289;
                    v7 = *(ptr_u *)&g_142536040;
                }
                if (v7 != NULL) {
                    v7->f0x20_32 = v7->f0x20_32 + 1;
                    v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
                }
            }
        } else {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
    }
L_14165b289:
    v8 = a1->f0x0_32 & 0x1f;
    if (v8 >= 5 && v8 != 10) {
        if (((v8 - 5) & 0xfffffffd) != 0) {
            if (v8 == 11) {
                sub_141622670(&local_38, a1->f0x10_64 + 56);
                goto L_14165b35e;
            }
            if (v8 - 16 >= 2) {
                v9 = (struct s_14163bcd0_0 *)a1->f0x10_64;
                if (v9 == NULL) {
                    v10 = v1;
                    goto L_b28;
                }
                if (*(uint8_t *)sub_14163bcd0(v9, shadow_0, &local_38, 0) != 0) goto L_14165b35e;
                v11 = local_38;
                v12 = 0;
                v13 = (void *)local_30;
                goto L_b32;
            }
        }
        if (v5) {
            v10 = v1;
        } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
            v10 = local_38;
            v3 = (void *)local_30;
        } else {
            v14 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v14 - 1;
            if (v14 == 1) {
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v3) /* likely */;
            }
            v10 = v1 & 0xfffffde0;
            v3 = NULL;
        }
    L_b28:
        *(uint64_u *)local_48 = 0;
        v16 = *(uint128_u *)local_48;
        v17 = (v10 & 0xffffffe4) | 4;
        goto L_b31;
    }
    sub_141622590(&local_38, a1);
L_14165b35e:
    v16 = local_28;
    v17 = local_38;
    v3 = (void *)local_30;
L_b31:
    v13 = (void *)a1->f0x8_64;
    v18 = *(uint128_u *)&a1->f0x10_64;
    v19 = a1->f0x0_32;
    local_38 = v19;
    local_28 = v18;
    local_30 = (uint64_t)v13;
    a1->f0x0_32 = v17;
    a1->f0x8_64 = (uint64_t)v3;
    *(uint128_u *)&a1->f0x10_64 = v16;
    v11 = v19;
    v12 = 1;
L_b32:
    *(uint8_t *)a2 = v12;
    if ((uint8_t)(v11 & 0x1f) < 10) {
        return a2;
    }
    if (((uint8_t)(v11 >> 9) & 1) == 0) {
        sub_141650390(&local_38);
    } else {
        v20 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v20 - 1;
        if (v20 == 1) {
            v21 = *(ptr_u *)&g_14251f348;
            VCALL(v21, 12)(v21, v13) /* likely */;
        }
    }
    return a2;
}

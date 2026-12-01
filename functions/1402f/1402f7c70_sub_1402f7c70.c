/* sub_1402f7c70 @ 0x1402f7c70
 * 617 bytes, 43 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f7cc6 sub_1402d97d0
 *   0x1402f7d37 sub_140324c10
 *   0x1402f7d57 sub_140324e20
 *   0x1402f7d6f sub_140324820
 *   0x1402f7d8d sub_140324820
 *   0x1402f7ded sub_1403963c0
 *   0x1402f7e1d sub_140324820
 *   0x1402f7e38 sub_140324820
 *   0x1402f7eab sub_140324c10
 *   0x1402f7ec8 sub_140324e20
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1402f7c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402f7c70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f7c70_3) == 16, "");

struct s_1402f7c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f7c70_2) == 16, "");

struct s_1402f7c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f7c70_1) == 12, "");

struct s_1402f7c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f7c70_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f7c70 sub_1402f7c70 (617 bytes)
// likely: the result (heuristic)
int32_t sub_1402f7c70(struct s_1402f7c70_0 *a1, struct s_1402f7c70_1 *a2, struct s_1402f7c70_2 *a3, struct s_1402f7c70_3 *a4, uint32_t a5, uint32_t a6)
{
    void *v1;
    int32_t v2, v5, v6, v7, v14, v15, v16, v17, v19;
    uint32_t v3, v11, v12, v13, v21, v22, v26;
    bool v4;
    uint64_t v8, v9, v10, v18, v20, v23, v24, v25;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = (uint32_t)sub_1402d97d0(a1, v1, a5, a6, 0xffffffff);
    if (v2 > -1) {
        if (a3 != NULL) {
            v3 = a1->f0x8_32;
            v4 = v3 == 0;
            if (v4) {
                shadow_1 = (uint64_t)&g_141a682c0;
            } else {
                shadow_1 = a1->f0x0_64;
            }
            v5 = v4 ? 0 : v3 - 1;
            v6 = v2 < v5 ? v2 : v5;
            v7 = v6 == 0 ? 0 : v6 + 1;
            local_38 = 0;
            local_30 = v7;
            local_2c = v7;
            if (v7 < 1) {
                v8 = 0;
                v9 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_38 = v8;
                v9 = v8;
            }
            if (v7 != 0) {
                sub_140324e20(v8, shadow_1, (uint32_t)v7) /* likely */;
            }
            if ((void *)a3 != &local_38) {
                v10 = a3->f0x0_64;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                a3->f0x0_64 = v9;
                a3->f0x8_32 = v7;
                a3->f0xc_32 = v7;
                v9 = 0;
            }
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
        }
        if (a4 == NULL) {
            return 1;
        }
        v11 = a2->f0x8_32;
        v12 = a1->f0x8_32;
        if (v11 == 0) {
            v13 = v2;
            v14 = v12 == 0 ? 0 : v12 - 1;
        } else {
            v15 = v2 + (v11 - 1);
            v14 = v12 == 0 ? 0 : v12 - 1;
            if (v15 <= -1) {
                v13 = v15;
                goto L_b23;
            }
            v13 = v15;
        }
        if ((int32_t)v13 <= v14) {
            v16 = v14 - v13;
            v17 = v16 > 2147483646 ? 2147483647 : v16;
            if (v12 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = a1->f0x0_64;
            }
            v19 = v17 == 0 ? 0 : v17 + 1;
            local_48 = 0;
            *(uint32_u *)local_40 = v19;
            *(uint32_u *)&local_40[4] = v19;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                local_48 = v20;
            }
            if (v19 != 0) {
                sub_140324e20(v20, v18 + ((uint64_t)v13 << 1), (uint32_t)v19) /* likely */;
            }
            v21 = v19;
            v22 = v19;
            v23 = v20;
            goto L_b26;
        }
    L_b23:
        if (v12 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = a1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v13, 0x7fffffff, v24, v14) /* likely */;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
    L_b26:
        if ((void *)a4 != &local_48) {
            v25 = a4->f0x0_64;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            a4->f0x0_64 = v20;
            a4->f0x8_32 = v21;
            a4->f0xc_32 = v22;
            v23 = 0;
        }
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        v26 = 1;
    } else {
        v26 = 0;
    }
    return v26;
}

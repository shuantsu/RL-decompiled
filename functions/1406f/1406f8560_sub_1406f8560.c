/* sub_1406f8560 @ 0x1406f8560
 * 572 bytes, 38 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f85da sub_140324c10
 *   0x1406f8608 memcpy (import)
 *   0x1406f8638 sub_140324c10
 *   0x1406f8662 memcpy (import)
 *   0x1406f8698 sub_140324c10
 *   0x1406f86bd memcpy (import)
 *   0x1406f86d9 sub_1403a9c70
 *   0x1406f86eb (indirect)
 *   0x1406f8708 sub_140324c10
 *   0x1406f8725 memcpy (import)
 *   0x1406f8738 sub_140324820
 *   0x1406f874e sub_140324820
 *   0x1406f8764 sub_140324820
 *   0x1406f877a sub_140324820
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbd30 g_1424fbd30 read 8
 * interface:
 *   signature: i64@rax sub_1406f8560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f8560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8560_1) == 16, "");

struct s_1406f8560_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8560_3) == 12, "");

struct s_1406f8560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8560_2) == 12, "");

struct s_1406f8560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8560_0) == 8, "");

struct s_1406f8560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8560_32) == 12, "");

// 0x1406f8560 sub_1406f8560 (572 bytes)
// likely: the result (heuristic)
struct s_1406f8560_1 *sub_1406f8560(struct s_1406f8560_0 *a1, struct s_1406f8560_1 *a2, struct s_1406f8560_2 *a3, struct s_1406f8560_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v11, v13, v18, v20, v21, v23, v25, v26, v27, v28;
    int32_t v2, v4, v8, v10, v15, v17, v22, v24;
    bool v3, v9, v16;
    uint32_t v6, v12, v19;
    struct s_1406f8560_32 *v14;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_68 == a3) {
        v1 = 0;
    } else {
        v2 = a3->f0x8_32;
        *(uint32_u *)&local_60[4] = v2;
        *(uint32_u *)local_60 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_58;
        }
        if (!v3) {
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_58;
        }
    }
    if ((void *)&local_58 != a4) {
        v8 = a4->f0x8_32;
        *(uint32_u *)&local_50[4] = v8;
        *(uint32_u *)local_50 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_58 = v11;
        v12 = *(uint32_u *)local_50;
        v9 = v12 == 0;
        v10 = v12;
    L_b12:
        if (!v9) {
            if (a4->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = a4->f0x0_64;
            }
            memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
        }
    }
    v14 = (struct s_1406f8560_32 *)a5;
    if ((void *)&local_48 != v14) {
        v15 = v14->f0x8_32;
        *(uint32_u *)&local_40[4] = v15;
        *(uint32_u *)local_40 = v15;
        if (local_48 == 0) {
            if (v15 < 1) {
                v16 = v15 == 0;
                v17 = v15;
                v18 = 0;
                goto L_b21;
            }
        }
        v18 = sub_140324c10(local_48, (uint32_t)(v15 << 1), 8) /* likely */;
        local_48 = v18;
        v19 = *(uint32_u *)local_40;
        v16 = v19 == 0;
        v17 = v19;
    L_b21:
        if (!v16) {
            if (v14->f0x8_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v14->f0x0_64;
            }
            memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
        }
    }
    v21 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v21)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbd30, 0), &local_68, 0) /* likely */;
    a2->f0x0_64 = 0;
    v22 = *(uint32_u *)local_30;
    a2->f0x8_32 = v22;
    a2->f0xc_32 = v22;
    if (v22 < 1) {
        v23 = 0;
    } else {
        v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
        a2->f0x0_64 = v23;
    }
    v24 = a2->f0x8_32;
    if (v24 != 0) {
        memcpy(v23, local_38, (int64_t)v24 << 1) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v25 = local_38;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v26 = local_48;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v27 = local_58;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v28 = local_68;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return a2;
}

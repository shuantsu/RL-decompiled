/* sub_140960190 @ 0x140960190
 * 490 bytes, 32 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140960207 sub_140324c10
 *   0x140960235 memcpy (import)
 *   0x140960265 sub_140324c10
 *   0x14096028f memcpy (import)
 *   0x1409602c1 sub_140324c10
 *   0x1409602e6 memcpy (import)
 *   0x140960302 sub_1403a9c70
 *   0x140960314 (indirect)
 *   0x140960327 sub_140324820
 *   0x14096033d sub_140324820
 *   0x140960353 sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc648 g_1424fc648 read 8
 * interface:
 *   signature: i64@rax sub_140960190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140960190_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960190_3) == 12, "");

struct s_140960190_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960190_2) == 12, "");

struct s_140960190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960190_1) == 12, "");

struct s_140960190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960190_0) == 8, "");

// 0x140960190 sub_140960190 (490 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140960190(struct s_140960190_0 *a1, struct s_140960190_1 *a2, struct s_140960190_2 *a3, struct s_140960190_3 *a4)
{
    uint64_t v1, v5, v7, v11, v13, v17, v19, v20, v22, v23, v24;
    int32_t v2, v4, v8, v10, v14, v16;
    bool v3, v9, v15;
    uint32_t v6, v12, v18;
    void *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_28 = 0;
    if ((void *)&local_58 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_50[4] = v2;
        *(uint32_u *)local_50 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_58 = v5;
            v6 = *(uint32_u *)local_50;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_48;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_48;
        }
    }
    if ((void *)&local_48 != a3) {
        v8 = a3->f0x8_32;
        *(uint32_u *)&local_40[4] = v8;
        *(uint32_u *)local_40 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_48 = v11;
        v12 = *(uint32_u *)local_40;
        v9 = v12 == 0;
        v10 = v12;
    L_b12:
        if (!v9) {
            if (a3->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = a3->f0x0_64;
            }
            memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
        }
    }
    if ((void *)&local_38 != a4) {
        v14 = a4->f0x8_32;
        *(uint32_u *)&local_30[4] = v14;
        *(uint32_u *)local_30 = v14;
        if (local_38 == 0) {
            if (v14 < 1) {
                v15 = v14 == 0;
                v16 = v14;
                v17 = 0;
                goto L_b21;
            }
        }
        v17 = sub_140324c10(local_38, (uint32_t)(v14 << 1), 8) /* likely */;
        local_38 = v17;
        v18 = *(uint32_u *)local_30;
        v15 = v18 == 0;
        v16 = v18;
    L_b21:
        if (!v15) {
            if (a4->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = a4->f0x0_64;
            }
            memcpy(v17, v19, (int64_t)v16 << 1) /* likely */;
        }
    }
    v20 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v20)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc648, 0), &local_58, 0) /* likely */;
    v21 = (void *)local_28;
    *(uint64_u *)local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v24 = local_58;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return v21;
}

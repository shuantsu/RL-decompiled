/* sub_14095f950 @ 0x14095f950
 * 438 bytes, 28 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095f9b3 sub_140324c10
 *   0x14095f9e1 memcpy (import)
 *   0x14095fa11 sub_140324c10
 *   0x14095fa3b memcpy (import)
 *   0x14095fa57 sub_1403a9c70
 *   0x14095fa69 (indirect)
 *   0x14095fa98 sub_140324c10
 *   0x14095fabe memcpy (import)
 *   0x14095fad1 sub_140324820
 *   0x14095fae7 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbe90 g_1424fbe90 read 8
 * interface:
 *   signature: i64@rax sub_14095f950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095f950_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f950_2) == 16, "");

struct s_14095f950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f950_1) == 12, "");

struct s_14095f950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f950_0) == 8, "");

// 0x14095f950 sub_14095f950 (438 bytes)
// likely: the result (heuristic)
uint64_t sub_14095f950(struct s_14095f950_0 *a1, struct s_14095f950_1 *a2, struct s_14095f950_2 *a3)
{
    uint64_t v1, v5, v7, v12, v14, v15, v16, v18, v19, v21, v22;
    int32_t v2, v4, v9, v11, v17, v20;
    bool v3, v8, v10;
    uint32_t v6, v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_38 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_30[4] = v2;
        *(uint32_u *)local_30 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_38 = v5;
            v6 = *(uint32_u *)local_30;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_28;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_28;
        }
    }
    v8 = (void *)&local_28 == a3;
    if (!v8) {
        v9 = a3->f0x8_32;
        *(uint32_u *)&local_20[4] = v9;
        *(uint32_u *)local_20 = v9;
        if (v1 == 0) {
            if (v9 < 1) {
                v10 = v9 == 0;
                v11 = v9;
                v12 = 0;
                goto L_b12;
            }
        }
        v12 = sub_140324c10(v1, (uint32_t)(v9 << 1), 8) /* likely */;
        local_28 = v12;
        v13 = *(uint32_u *)local_20;
        v10 = v13 == 0;
        v11 = v13;
    L_b12:
        if (!v10) {
            if (a3->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a3->f0x0_64;
            }
            memcpy(v12, v14, (int64_t)v11 << 1) /* likely */;
        }
    }
    v15 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v15)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbe90, 0), &local_38, 0) /* likely */;
    if (v8) {
        v16 = (uint64_t)&local_28;
    } else {
        v17 = *(uint32_u *)local_20;
        a3->f0xc_32 = v17;
        a3->f0x8_32 = v17;
        v18 = a3->f0x0_64;
        if (v18 != 0 || v17 >= 1) {
            v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            a3->f0x0_64 = v19;
            v16 = *(uint32_u *)local_20;
        } else {
            v16 = (uint32_t)v17;
            v19 = 0;
        }
        v20 = a3->f0x8_32;
        if (v20 != 0) {
            v16 = memcpy(v19, (uint32_t)v16 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v20 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_20 = 0;
    v21 = local_28;
    if (v21 != 0) {
        v16 = sub_140324820(v21) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        v16 = sub_140324820(v22) /* likely */;
    }
    return v16;
}

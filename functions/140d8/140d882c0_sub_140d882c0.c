/* sub_140d882c0 @ 0x140d882c0
 * 358 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8832c sub_140324c10
 *   0x140d8835a memcpy (import)
 *   0x140d8838a sub_140324c10
 *   0x140d883b2 memcpy (import)
 *   0x140d883d8 (indirect)
 *   0x140d883ec sub_140324820
 *   0x140d88402 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f128 g_14250f128 read 8
 * interface:
 *   signature: i64@rax sub_140d882c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d882c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d882c0_2) == 12, "");

struct s_140d882c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d882c0_1) == 12, "");

// 0x140d882c0 sub_140d882c0 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_140d882c0(void *a1, struct s_140d882c0_1 *a2, struct s_140d882c0_2 *a3, uint8_t a4)
{
    uint64_t v1, v5, v7, v11, v13, v14, v15, v16;
    int32_t v2, v4, v8, v10;
    bool v3, v9;
    uint32_t v6, v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28;

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_48 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_40[4] = v2;
        *(uint32_u *)local_40 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
            v1 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_48 = v5;
            v6 = *(uint32_u *)local_40;
            v3 = v6 == 0;
            v4 = v6;
            v1 = local_38;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
            v1 = local_38;
        }
    }
    if ((void *)&local_38 != a3) {
        v8 = a3->f0x8_32;
        *(uint32_u *)&local_30[4] = v8;
        *(uint32_u *)local_30 = v8;
        if (v1 == 0) {
            if (v8 < 1) {
                v9 = v8 == 0;
                v10 = v8;
                v11 = 0;
                goto L_b12;
            }
        }
        v11 = sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v11;
        v12 = *(uint32_u *)local_30;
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
    local_28 = a4;
    v14 = VCALL(a1, 69)(a1, *(uint64_u *)&g_14250f128, a1 + 424, &local_48, 0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        v14 = sub_140324820(v15) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        v14 = sub_140324820(v16) /* likely */;
    }
    return v14;
}

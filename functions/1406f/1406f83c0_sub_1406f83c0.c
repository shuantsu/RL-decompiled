/* sub_1406f83c0 @ 0x1406f83c0
 * 322 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f8416 sub_140324c10
 *   0x1406f843f memcpy (import)
 *   0x1406f845b sub_1403a9c70
 *   0x1406f846e (indirect)
 *   0x1406f849f sub_140324c10
 *   0x1406f84c7 memcpy (import)
 *   0x1406f84df sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbab0 g_1424fbab0 read 8
 * interface:
 *   signature: i32@rax sub_1406f83c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f83c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f83c0_1) == 16, "");

struct s_1406f83c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f83c0_0) == 8, "");

// 0x1406f83c0 sub_1406f83c0 (322 bytes)
// likely: the result (heuristic)
int32_t sub_1406f83c0(struct s_1406f83c0_0 *a1, struct s_1406f83c0_1 *a2)
{
    bool v1, v3;
    int32_t v2, v4, v9, v13;
    uint64_t v5, v7, v8, v10, v11, v15;
    uint32_t v6, v12, v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    local_18 = 0;
    v1 = (void *)&local_28 == a2;
    if (!v1) {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_20[4] = v2;
        *(uint32_u *)local_20 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            v3 = v6 == 0;
            v4 = v6;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    v8 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v8)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbab0, 0), &local_28, 0) /* likely */;
    if (!v1) {
        v9 = *(uint32_u *)local_20;
        a2->f0xc_32 = v9;
        a2->f0x8_32 = v9;
        v10 = a2->f0x0_64;
        if (v10 != 0 || v9 >= 1) {
            v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
            a2->f0x0_64 = v11;
            v12 = *(uint32_u *)local_20;
        } else {
            v12 = v9;
            v11 = 0;
        }
        v13 = a2->f0x8_32;
        if (v13 != 0) {
            memcpy(v11, v12 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v13 << 1) /* likely */;
        }
    }
    v14 = local_18;
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return v14;
}

/* sub_14095f670 @ 0x14095f670
 * 387 bytes, 16 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095f6f3 sub_1402d3fe0
 *   0x14095f734 sub_140324c10
 *   0x14095f75f memcpy (import)
 *   0x14095f77b sub_1403a9c70
 *   0x14095f78d (indirect)
 *   0x14095f79d sub_140324820
 *   0x14095f7b3 sub_140324820
 *   0x14095f7c8 sub_140324820
 *   0x14095f7d7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb9e8 g_1424fb9e8 read 8
 * interface:
 *   signature: void sub_14095f670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095f670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f670_2) == 12, "");

struct s_14095f670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f670_1) == 66, "");

struct s_14095f670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f670_0) == 8, "");

// 0x14095f670 sub_14095f670 (387 bytes)
// likely: that there is no result (heuristic)
void sub_14095f670(struct s_14095f670_0 *a1, struct s_14095f670_1 *a2, struct s_14095f670_2 *a3)
{
    int32_t v1, v4;
    uint64_t v2, v5, v7, v8, v9, v10, v11;
    bool v3;
    uint32_t v6;
    uint64_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];

    local_a8 = (uint64_t)a2;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)local_98 = a2->f0x0_64;
    *(uint128_u *)&local_98[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_98[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_98[40] = a2->f0x28_64;
    sub_1402d3fe0(local_68, (void *)a2 + 48);
    *(uint8_t *)local_58 = a2->f0x40_8;
    *(uint8_t *)&local_58[1] = a2->f0x41_8;
    if ((void *)&local_50 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_48[4] = v1;
        *(uint32_u *)local_48 = v1;
        v2 = local_50;
        if (v2 == 0) {
            if (v1 < 1) {
                v3 = v1 == 0;
                v4 = v1;
                v5 = 0;
                goto L_b4;
            }
        }
        v5 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v5;
        v6 = *(uint32_u *)local_48;
        v3 = v6 == 0;
        v4 = v6;
    L_b4:
        if (!v3) {
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    v8 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v8)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fb9e8, 0), local_98, 0) /* likely */;
    *(uint64_u *)local_48 = 0;
    v9 = local_50;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v10 = *(uint64_u *)local_68;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_68 = 0;
    }
    a2->f0x38_64 = 0;
    v11 = a2->f0x30_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}

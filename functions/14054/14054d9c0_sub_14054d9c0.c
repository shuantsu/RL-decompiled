/* sub_14054d9c0 @ 0x14054d9c0
 * 231 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054da17 sub_140324c10
 *   0x14054da35 memcpy (import)
 *   0x14054da43 sub_140393630
 *   0x14054da58 sub_140324820
 *   0x14054da8f memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14054d9c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054d9c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14054d9c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d9c0_1) == 16, "");

struct s_14054d9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d9c0_0) == 156, "");

// 0x14054d9c0 sub_14054d9c0 (231 bytes)
// likely: the result (heuristic)
struct s_14054d9c0_1 *sub_14054d9c0(struct s_14054d9c0_0 *a1, struct s_14054d9c0_1 *a2, int32_t a3)
{
    uint64_t v1, v4, v5;
    int32_t v2, v3;
    uint64_t local_20;
    uint8_t local_18[8];

    if (a3 < 0 || a3 >= (int32_t)a1->f0x98_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    v1 = ((int64_t)a3 << 4) + a1->f0x90_64;
    v2 = *(uint32_u *)(v1 + 8);
    local_20 = 0;
    *(uint32_u *)local_18 = v2;
    *(uint32_u *)&local_18[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_20 = v4;
        v3 = *(uint32_u *)local_18;
    }
    if (v3 != 0) {
        memcpy(v4, *(uint64_u *)v1, (int64_t)v3 << 1) /* likely */;
    }
    sub_140393630(&local_20, a2);
    *(uint64_u *)local_18 = 0;
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}

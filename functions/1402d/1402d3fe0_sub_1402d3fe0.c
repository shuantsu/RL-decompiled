/* sub_1402d3fe0 @ 0x1402d3fe0
 * 117 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d4017 sub_140324c10
 *   0x1402d4042 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402d3fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d3fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3fe0_1) == 12, "");

struct s_1402d3fe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3fe0_0) == 16, "");

// 0x1402d3fe0 sub_1402d3fe0 (117 bytes)
// likely: the result (heuristic)
struct s_1402d3fe0_0 *sub_1402d3fe0(struct s_1402d3fe0_0 *a1, struct s_1402d3fe0_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    v2 = a1->f0x0_64;
    a1->f0xc_32 = v1;
    a1->f0x8_32 = v1;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return a1;
    }
    if (a2->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
    }
    memcpy(v3, v5, (int64_t)v4 << 1) /* likely */;
    return a1;
}

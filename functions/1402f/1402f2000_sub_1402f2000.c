/* sub_1402f2000 @ 0x1402f2000
 * 140 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f2061 sub_140324c10
 *   0x1402f2078 sub_140324e20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402f2000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402f2000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2000_1) == 16, "");

struct s_1402f2000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2000_0) == 12, "");

// 0x1402f2000 sub_1402f2000 (140 bytes)
// likely: the result (heuristic)
struct s_1402f2000_1 *sub_1402f2000(struct s_1402f2000_0 *a1, struct s_1402f2000_1 *a2, int32_t a3)
{
    uint32_t v1, v8;
    bool v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x0_64;
    }
    v4 = v2 ? 0 : v1 - 1;
    if (a3 > -1) {
        v5 = (uint32_t)(a3 < v4 ? a3 : v4);
    } else {
        v5 = 0;
    }
    v6 = (uint32_t)v5 == 0 ? 0 : (uint32_t)(v5 + 1);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v6;
    a2->f0xc_32 = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        a2->f0x0_64 = v7;
    }
    v8 = a2->f0x8_32;
    if (v8 != 0) {
        sub_140324e20(v7, v3, v8) /* likely */;
    }
    return a2;
}

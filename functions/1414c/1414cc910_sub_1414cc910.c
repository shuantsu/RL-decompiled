/* sub_1414cc910 @ 0x1414cc910
 * 113 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cc941 sub_1415208a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414cc910(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1414cc910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc910_0) == 24, "");

// 0x1414cc910 sub_1414cc910 (113 bytes)
// likely: the result (heuristic)
struct s_1414cc910_0 *sub_1414cc910(struct s_1414cc910_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    v2 = a1->f0x8_64;
    sub_1415208a0(a1, a1, v1);
    if (v1 <= v2) {
        return a1;
    }
    v3 = (void *)(a1->f0x0_64 + (v2 << 3));
    v4 = v1 - v2;
    for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 + 8, v4 = v1 - 1) {
        v1 = v4;
        if (v3 != NULL) {
            *(uint64_u *)v3 = 0;
        }
    }
    return a1;
}

/* sub_1414ce420 @ 0x1414ce420
 * 154 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce484 sub_141520a10
 *   0x1414ce497 sub_1414e43a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414ce420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8aa0_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414ce420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce420_1) == 48, "");

struct s_1414ce420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce420_0) == 56, "");

// 0x1414ce420 sub_1414ce420 (154 bytes)
// likely: the result (heuristic)
struct s_1414ce420_0 *sub_1414ce420(struct s_1414ce420_0 *a1, struct s_1414ce420_1 *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    v1 = a2->f0x28_64;
    v2 = (void *)a2->f0x20_64;
    if (v1 != 0) {
        sub_141520a10((void *)a1 + 32, __noarg, v1);
        sub_1414e43a0(a1->f0x20_64, v1, v2);
    }
    return a1;
}

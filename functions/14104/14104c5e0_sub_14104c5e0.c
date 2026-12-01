/* sub_14104c5e0 @ 0x14104c5e0
 * 31 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104c5e0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14104c5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c5e0_0) == 16, "");

// 0x14104c5e0 sub_14104c5e0 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14104c5e0(struct s_14104c5e0_0 *a1)
{
    memset(a1->f0x8_64, 0, (a1->f0x4_32 * a1->f0x0_32 + 31) >> 5 << 2) /* likely */; return;
}

/* sub_14082a7f0 @ 0x14082a7f0
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14082a7f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082a7f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14082a7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a7f0_0) == 120, "");

// 0x14082a7f0 sub_14082a7f0 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14082a7f0(struct s_14082a7f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x70_64;
    return VCALL(v1, 28)(v1) /* likely */;
}

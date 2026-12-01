/* sub_140786140 @ 0x140786140
 * 25 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140786140(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140786140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140786140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786140_0) == 144, "");

// 0x140786140 sub_140786140 (25 bytes)
// likely: the result (heuristic)
uint64_t sub_140786140(struct s_140786140_0 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    return VCALL(v1, 22)(v1) /* likely */;
}

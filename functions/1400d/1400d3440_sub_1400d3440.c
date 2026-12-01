/* sub_1400d3440 @ 0x1400d3440
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 7, class_141ffffe0 slot 7
 * vtable slots:
 *   slot 7 of 0x141c80838 vtable_141c80838 [code]
 *   slot 7 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1400d3440(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d3440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d3440_0) == 16, "");

// 0x1400d3440 sub_1400d3440 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1400d3440(struct s_1400d3440_0 *a1)
{
    a1->f0x8_64 = 0;
    VCALL(a1, 19)(a1) /* likely */; return;
}

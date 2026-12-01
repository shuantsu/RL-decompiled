/* sub_14167fa10 @ 0x14167fa10
 * 20 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167fa1c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 5, class_142055858 slot 5, class_142055a68 slot 5, class_142055c50 slot 5, class_142055e38 slot 5
 * vtable slots:
 *   slot 5 of 0x142055648 vtable_142055648 [code]
 *   slot 5 of 0x142055858 vtable_142055858 [code]
 *   slot 5 of 0x142055a68 vtable_142055a68 [code]
 *   slot 5 of 0x142055c50 vtable_142055c50 [code]
 *   slot 5 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: void sub_14167fa10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167fa10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167fa10_0) == 72, "");

// 0x14167fa10 sub_14167fa10 (20 bytes)
// likely: that there is no result (heuristic)
void sub_14167fa10(struct s_14167fa10_0 *a1)
{
    VCALL(&a1->f0x40_64, 2)((void *)a1 + 64) /* likely */;
    return;
}

/* sub_1409ded30 @ 0x1409ded30
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ded51 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc2b8 g_1424fc2b8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d0a210 slot 79, class_141d0a490 slot 79, class_141d0a710 slot 79, class_141d0a990 slot 79, class_141d0ac10 slot 79, class_141d0ae90 slot 79, class_141d0b110 slot 79
 * vtable slots:
 *   slot 79 of 0x141d0a210 vtable_141d0a210 [code]
 *   slot 79 of 0x141d0a490 vtable_141d0a490 [code]
 *   slot 79 of 0x141d0a710 vtable_141d0a710 [code]
 *   slot 79 of 0x141d0a990 vtable_141d0a990 [code]
 *   slot 79 of 0x141d0ac10 vtable_141d0ac10 [code]
 *   slot 79 of 0x141d0ae90 vtable_141d0ae90 [code]
 *   slot 79 of 0x141d0b110 vtable_141d0b110 [code]
 * interface:
 *   signature: void sub_1409ded30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409ded30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ded30_0) == 8, "");

// 0x1409ded30 sub_1409ded30 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1409ded30(struct s_1409ded30_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */; return;
}

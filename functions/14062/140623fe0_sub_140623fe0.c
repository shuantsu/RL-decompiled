/* sub_140623fe0 @ 0x140623fe0
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140623fe9 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c45fe0 slot 18, class_141c46308 slot 18, class_141c465f8 slot 18, class_141c468e8 slot 18, class_141c46bd8 slot 18, class_141c46ec8 slot 18, class_141c471b8 slot 18, class_141c474a8 slot 18, … (23 in all)
 * vtable slots:
 *   slot 18 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 18 of 0x141c46308 vtable_141c46308 [code]
 *   slot 18 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 18 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 18 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 18 of 0x141c46ec8 vtable_141c46ec8 [code]
 *   slot 18 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 18 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 18 of 0x141c47798 vtable_141c47798 [code]
 *   slot 18 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 18 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 18 of 0x141c48068 vtable_141c48068 [code]
 *   slot 18 of 0x141c48648 vtable_141c48648 [code]
 *   slot 18 of 0x141c48938 vtable_141c48938 [code]
 *   slot 18 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 18 of 0x141c48f18 vtable_141c48f18 [code]
 * interface:
 *   signature: void sub_140623fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140623fe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623fe0_0) == 8, "");

// 0x140623fe0 sub_140623fe0 (40 bytes)
// likely: that there is no result (heuristic)
void sub_140623fe0(struct s_140623fe0_0 *a1)
{
    sub_1403b22b0(a1);
    VCALL(a1, 58)(a1, 1, 0) /* likely */; return;
}

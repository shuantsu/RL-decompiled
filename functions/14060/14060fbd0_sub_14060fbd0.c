/* sub_14060fbd0 @ 0x14060fbd0
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060fbdf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c474a8 slot 90, class_141c47d78 slot 90, class_141c48938 slot 90, class_141c48c28 slot 90, class_141c497e8 slot 90
 * vtable slots:
 *   slot 90 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 90 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 90 of 0x141c48938 vtable_141c48938 [code]
 *   slot 90 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 90 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void sub_14060fbd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060fbd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060fbd0_0) == 116, "");

// 0x14060fbd0 sub_14060fbd0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14060fbd0(struct s_14060fbd0_0 *a1)
{
    VCALL(a1, 91)(a1, a1->f0x70_32) /* likely */;
    VCALL(a1, 91)(a1, a1->f0x70_32) /* likely */; return;
}

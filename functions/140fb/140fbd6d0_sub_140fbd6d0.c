/* sub_140fbd6d0 @ 0x140fbd6d0
 * 30 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 61, class_141f17a40 slot 61, class_141f1a790 slot 61, class_141f1b9b0 slot 61, class_141f1c5e8 slot 61, class_141f1c930 slot 61, class_141f1dd40 slot 61, class_141f1e098 slot 61, … (20 in all)
 * vtable slots:
 *   slot 61 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 61 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 61 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 61 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 61 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 61 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 61 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 61 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 61 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 61 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 61 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 61 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 61 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 61 of 0x141f20220 vtable_141f20220 [code]
 *   slot 61 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 61 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: i64@rax sub_140fbd6d0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b9b0::vf42 at 0x141007b1f, through class_141f1b9b0::vf61
 */
struct s_140fbd6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd6d0_0) == 152, "");

// 0x140fbd6d0 sub_140fbd6d0 (30 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbd6d0(struct s_140fbd6d0_0 *a1)
{
    if ((a1->f0x90_64 & 0xfff800000000) == 0) {
        return 0xfff800000000;
    }
    return VCALL(a1, 24)(a1) /* likely */;
}

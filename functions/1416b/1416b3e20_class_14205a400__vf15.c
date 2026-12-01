/* class_14205a400::vf15 @ 0x1416b3e20
 * name: class_14205a400::vf15 (vtable); C name class_14205a400__vf15
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3e46 FormatMessageA (import)
 *   0x1416b3e51 LocalFree (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205a400 (slot 15, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 15 of 0x14205a400 vtable_14205a400 [code]
 *   slot 15 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 15 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void class_14205a400__vf15(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a400::vf6 at 0x1416b4042, through class_14205a400::vf15
 * virtual caller (likely): class_14205a400::vf6 at 0x1416b4093, through class_14205a400::vf15
 * virtual caller (likely): class_14205a400::vf6 at 0x1416b4166, through class_14205a400::vf15
 * virtual caller (likely): class_14205a400::vf7 at 0x1416b43dd, through class_14205a400::vf15
 * virtual caller (likely): class_14205c9a0::vf12 at 0x1416bead4, through class_14205c9a0::vf15
 * virtual caller (likely): class_14205a5d0::vf1 at 0x1416bf7c1, through class_14205a5d0::vf15
 * virtual caller (likely): class_14205a5d0::vf12 at 0x1416bfe24, through class_14205a5d0::vf15
 */
// 0x1416b3e20 class_14205a400__vf15 (60 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void class_14205a400__vf15(uint64_t a1, uint32_t a2)
{
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    FormatMessageA(4352, 0, a2, 0, &shadow_3, 0, 0) /* likely */;
    LocalFree(shadow_3) /* likely */;
    return;
}

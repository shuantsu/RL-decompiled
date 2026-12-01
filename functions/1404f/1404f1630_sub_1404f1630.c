/* sub_1404f1630 @ 0x1404f1630
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141bcefa0::vf100
 * tail calls:
 *   class_141bcefa0::vf100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bcf948 slot 100, class_141bcfc80 slot 100, class_141bcffb8 slot 100
 * vtable slots:
 *   slot 100 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 100 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 100 of 0x141bcffb8 vtable_141bcffb8 [code]
 * interface:
 *   signature: i32@rax sub_1404f1630(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bce930::vf79 at 0x1404cfb6c, through class_141bce930::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bcf948::vf79 at 0x1404cfe1d, through class_141bcf948::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bcfc80::vf79 at 0x1404cffdd, through class_141bcfc80::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bcffb8::vf79 at 0x1404d0555, through class_141bcffb8::vf100 (vf100_Bytes)
 */
struct s_1404f1410_1; /* likely: accessed elsewhere (types.h) */

// 0x1404f1630 sub_1404f1630 (5 bytes)
// likely: the result (heuristic)
int32_t sub_1404f1630(uint64_t a1, struct s_1404f1410_1 *a2)
{
    return class_141bcefa0__vf100((struct class_141bcefa0 *)__noarg, a2);
}

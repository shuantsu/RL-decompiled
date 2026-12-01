/* sub_1404ab320 @ 0x1404ab320
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ab32f class_141ba3a70::~class_141ba3a70
 *   0x1404ab341 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bacda0 slot 0, class_141c967a0 slot 0
 * vtable slots:
 *   slot 0 of 0x141bacda0 vtable_141bacda0 [code]
 *   slot 0 of 0x141c967a0 vtable_141c967a0 [code]
 * interface:
 *   signature: i64@rax sub_1404ab320(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1404a76e0 at 0x1404a793d, through class_141bacda0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): class_141c96838::vf1 at 0x140767c02, through class_141c967a0::vf0 (vf0_deleting_dtor)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h */

// 0x1404ab320 sub_1404ab320 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3a70 *sub_1404ab320(struct class_141ba3a70 *a1, uint8_t a2)
{
    class_141ba3a70__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}

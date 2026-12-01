/* class_142008e00::vf4 @ 0x14136fd30
 * name: class_142008e00::vf4 (vtable); C name class_142008e00__vf4
 * 76 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136fd3e sub_14136ff90
 *   0x14136fd4b sub_14136ff90
 *   0x14136fd58 sub_14136ff90
 *   0x14136fd65 sub_14136ff90
 * tail calls:
 *   sub_14136ff90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008e00 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008e00::vf2 at 0x14136fa8c, through class_142008e00::vf4 (vf4__purecall)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h */

// 0x14136fd30 class_142008e00__vf4 (76 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf4(struct class_142008e00 *this)
{
    sub_14136ff90(this, 2);
    sub_14136ff90(this, 3);
    sub_14136ff90(this, 4);
    sub_14136ff90(this, 5);
    return sub_14136ff90(this, 6);
}

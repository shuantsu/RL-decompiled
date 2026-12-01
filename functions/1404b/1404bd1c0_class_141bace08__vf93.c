/* class_141bace08::vf93 @ 0x1404bd1c0
 * name: class_141bace08::vf93 (vtable); C name class_141bace08__vf93
 * 58 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bd1c9 sub_1405f6850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bace08 (slot 93, overrides class_141b842f8::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i32@rax class_141bace08__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x360_32 */

// 0x1404bd1c0 class_141bace08__vf93 (58 bytes)
// likely: the result (heuristic)
int32_t class_141bace08__vf93(struct class_141bace08 *this)
{
    if (((uint32_t)sub_1405f6850(this) == 0 || (this->f0x18c_32 & 0x1000) == 0) && (int32_t)this->f0x360_32 <= 0) {
        return 0;
    }
    return 1;
}

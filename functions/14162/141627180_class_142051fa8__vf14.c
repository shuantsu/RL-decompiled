/* class_142051fa8::vf14 @ 0x141627180
 * name: class_142051fa8::vf14 (vtable); C name class_142051fa8__vf14
 * 74 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162719e sub_1416271d0
 * tail calls:
 *   sub_141623280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 14, introduced; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x142051230 vtable_142051230 [code]
 *   slot 14 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 14 of 0x142052318 vtable_142052318 [code]
 *   slot 14 of 0x142052750 vtable_142052750 [code]
 *   slot 14 of 0x142052988 vtable_142052988 [code]
 *   slot 14 of 0x142053610 vtable_142053610 [code]
 *   slot 14 of 0x142053c90 vtable_142053c90 [code]
 *   slot 14 of 0x142054318 vtable_142054318 [code]
 *   slot 14 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax class_142051fa8__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x141627180 class_142051fa8__vf14 (74 bytes)
// likely: the result (heuristic)
uint64_t class_142051fa8__vf14(struct class_142051fa8 *this, uint8_t a2)
{
    if (this->f0x10_64 == 0 && this->f0x8_64 == 0) {
        if ((uint8_t)sub_1416271d0(this) != 0) {
            return sub_141623280(this, a2);
        }
    }
    return 0;
}

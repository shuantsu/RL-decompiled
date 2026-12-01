/* class_141d6c658::vf86 @ 0x140bbd070
 * name: class_141d6c658::vf86 (vtable); C name class_141d6c658__vf86
 * 40 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd07e sub_1405f6880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6c658 (slot 86, overrides sub_140453f70) [likely]
 * vtable slots:
 *   slot 86 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i32@rax class_141d6c658__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h; fields used here: f0x290_64 */

// 0x140bbd070 class_141d6c658__vf86 (40 bytes)
// likely: the result (heuristic)
int32_t class_141d6c658__vf86(struct class_141d6c658 *this)
{
    if (this->f0x290_64 != 0) {
        if ((uint32_t)sub_1405f6880(this) != 0) {
            return 1;
        }
    }
    return 0;
}

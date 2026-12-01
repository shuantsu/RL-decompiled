/* class_141c4c108::vf86 @ 0x14063ff70
 * name: class_141c4c108::vf86 (vtable); C name class_141c4c108__vf86
 * 59 bytes, 6 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063ff91 sub_1405f6880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4c108 (slot 86, overrides sub_1405f6880) [likely]
 * vtable slots:
 *   slot 86 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i32@rax class_141c4c108__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2b0_64, f0x2c0_32 */

// 0x14063ff70 class_141c4c108__vf86 (59 bytes)
// likely: the result (heuristic)
int32_t class_141c4c108__vf86(struct class_141c4c108 *this)
{
    if (this->f0x2b0_64 != 0 || (int32_t)this->f0x2c0_32 > 0 || this->f0x258_64 != 0) {
        if ((uint32_t)sub_1405f6880(this) != 0) {
            return 1;
        }
    }
    return 0;
}

/* class_141f20d68::vf27 @ 0x141080e80
 * name: class_141f20d68::vf27 (vtable); C name class_141f20d68__vf27
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f21100::vf27
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20d68 (slot 27, overrides class_141f21100::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: i32@rax class_141f20d68__vf27(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf6 at 0x141049790, through class_141f1d9b0::vf27 (vf27__purecall)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x98_16 */

// 0x141080e80 class_141f20d68__vf27 (14 bytes)
// likely: the result (heuristic)
int32_t class_141f20d68__vf27(struct class_141f20d68 *this)
{
    this->f0x98_16 = 0;
    return class_141f21100__vf27((struct class_141f21100 *)this);
}

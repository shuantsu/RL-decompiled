/* class_141c79d88::vf99 @ 0x1406ec6c0
 * name: class_141c79d88::vf99 (vtable); C name class_141c79d88__vf99
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1406ef420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c79d88 (slot 99, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 99 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 99 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 99 of 0x141e67020 vtable_141e67020 [code]
 *   slot 99 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf101 at 0x1406e9cca, through class_141c79d88::vf99
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h */

// 0x1406ec6c0 class_141c79d88__vf99 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf99(struct class_141c79d88 *this)
{
    sub_1406ef420(this, 1); return;
}

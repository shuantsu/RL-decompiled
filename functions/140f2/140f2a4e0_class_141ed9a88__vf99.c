/* class_141ed9a88::vf99 @ 0x140f2a4e0
 * name: class_141ed9a88::vf99 (vtable); C name class_141ed9a88__vf99
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf99
 * tail calls:
 *   class_141b7eaa0::vf99
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ed9a88 (slot 99, overrides class_141c20438::vf99; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 99 of 0x141eda310 vtable_141eda310 [code]
 *   slot 99 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 99 of 0x141edb440 vtable_141edb440 [code]
 *   slot 99 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 99 of 0x141edc570 vtable_141edc570 [code]
 *   slot 99 of 0x141edce08 vtable_141edce08 [code]
 *   slot 99 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c22ea, through class_141b7eaa0::vf99
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h */

// 0x140f2a4e0 class_141ed9a88__vf99 (5 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf99(struct class_141ed9a88 *this)
{
    class_141b7eaa0__vf99((struct class_141b7eaa0 *)this); return;
}

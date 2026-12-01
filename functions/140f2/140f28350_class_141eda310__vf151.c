/* class_141eda310::vf151 @ 0x140f28350
 * name: class_141eda310::vf151 (vtable); C name class_141eda310__vf151
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141ed9a88::vf151
 * tail calls:
 *   class_141ed9a88::vf151
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eda310 (slot 151, overrides class_141ed9a88::vf151; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 151 of 0x141eda310 vtable_141eda310 [code]
 *   slot 151 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 151 of 0x141edb440 vtable_141edb440 [code]
 *   slot 151 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 151 of 0x141edc570 vtable_141edc570 [code]
 *   slot 151 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: void class_141eda310__vf151(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eda310; /* likely: a class, its layout is in types.h */

// 0x140f28350 class_141eda310__vf151 (5 bytes)
// likely: that there is no result (heuristic)
void class_141eda310__vf151(struct class_141eda310 *this, void *a2, uint64_t a3, void *a4)
{
    class_141ed9a88__vf151((struct class_141ed9a88 *)this, a2, __noarg, a4); return;
}

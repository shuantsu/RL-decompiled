/* class_141b8deb0::vf80 @ 0x14044f580
 * name: class_141b8deb0::vf80 (vtable); C name class_141b8deb0__vf80
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 78 (offset 0x270) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8deb0 (slot 80, introduced; also inherited by 19 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141b8cfe8 vtable_141b8cfe8 [code]
 *   slot 80 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 80 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 80 of 0x141b90638 vtable_141b90638 [code]
 *   slot 80 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 80 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 80 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 80 of 0x141c07340 vtable_141c07340 [code]
 *   slot 80 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 80 of 0x141c08038 vtable_141c08038 [code]
 *   slot 80 of 0x141c08348 vtable_141c08348 [code]
 *   slot 80 of 0x141c08658 vtable_141c08658 [code]
 *   slot 80 of 0x141c08968 vtable_141c08968 [code]
 *   slot 80 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 80 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 80 of 0x141c1f050 vtable_141c1f050 [code]
 * interface:
 *   signature: void class_141b8deb0__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h */

// 0x14044f580 class_141b8deb0__vf80 (10 bytes)
// likely: that there is no result (heuristic)
void class_141b8deb0__vf80(struct class_141b8deb0 *this)
{
    this->vt->vf78(this) /* likely */; return;
}

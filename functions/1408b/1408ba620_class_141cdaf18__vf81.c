/* class_141cdaf18::vf81 @ 0x1408ba620
 * name: class_141cdaf18::vf81 (vtable); C name class_141cdaf18__vf81
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 88 (offset 0x2c0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdaf18 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 81 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 81 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 81 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 81 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 81 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 81 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 *   slot 81 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 81 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 81 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 81 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 81 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 81 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 81 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 81 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 81 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: void class_141cdaf18__vf81(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdaf18; /* likely: a class, its layout is in types.h */

// 0x1408ba620 class_141cdaf18__vf81 (10 bytes)
// likely: that there is no result (heuristic)
void class_141cdaf18__vf81(struct class_141cdaf18 *this)
{
    this->vt->vf88_DumpTempAllocsToFile(this) /* likely */; return;
}

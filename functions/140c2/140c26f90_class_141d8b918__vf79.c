/* class_141d8b918::vf79 @ 0x140c26f90
 * name: class_141d8b918::vf79 (vtable); C name class_141d8b918__vf79
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c26f9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c26fb9 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b2d8 g_14250b2d8 read 8
 * class: class_141d8b918 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: void class_141d8b918__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8b918; /* likely: a class, its layout is in types.h */

// 0x140c26f90 class_141d8b918__vf79 (74 bytes)
// likely: that there is no result (heuristic)
void class_141d8b918__vf79(struct class_141d8b918 *this)
{
    uint64_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_14250b2d8, 0), 0, 0) /* likely */; return;
}

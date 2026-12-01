/* class_141e1c7c8::vf6 @ 0x140d28870
 * name: class_141e1c7c8::vf6 (vtable); C name class_141e1c7c8__vf6
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2887f sub_140d16e80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250bb80 g_14250bb80 write 1
 *   0x14250e2c0 g_14250e2c0 arg
 * class: class_141e1c7c8 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1c7c8 vtable_141e1c7c8 [code]
 * interface:
 *   signature: void class_141e1c7c8__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c7c8; /* likely: a class, its layout is in types.h */

// 0x140d28870 class_141e1c7c8__vf6 (32 bytes)
// likely: that there is no result (heuristic)
void class_141e1c7c8__vf6(struct class_141e1c7c8 *this)
{
    sub_140d16e80(&g_14250e2c0, (void *)this + 40);
    *(uint8_t *)&g_14250bb80 = 2;
    return;
}

/* class_141eb27e0::vf5 @ 0x140f2da30
 * name: class_141eb27e0::vf5 (vtable); C name class_141eb27e0__vf5
 * 35 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2da49 sub_14030d350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb27e0 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141eb27e0 vtable_141eb27e0 [code]
 * interface:
 *   signature: void class_141eb27e0__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb27e0; /* likely: a class, its layout is in types.h */

// 0x140f2da30 class_141eb27e0__vf5 (35 bytes)
// likely: that there is no result (heuristic)
void class_141eb27e0__vf5(struct class_141eb27e0 *this)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_14030d350((void *)this + 208, &shadow_0);
    return;
}

/* class_141ef0120::vf1 @ 0x140ee8ba0
 * name: class_141ef0120::vf1 (vtable); C name class_141ef0120__vf1
 * 79 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8bbd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8bc6 sub_140ee9350
 *   0x140ee8bcb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0120 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0120 vtable_141ef0120 [code]
 * interface:
 *   signature: i64@rax class_141ef0120__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0120; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64 */

// 0x140ee8ba0 class_141ef0120__vf1 (79 bytes)
// likely: the result (heuristic)
uint64_t class_141ef0120__vf1(struct class_141ef0120 *this)
{
    uint64_t v1;
    void *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_140ee9350((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x40_32 = this->f0x40_32 - 1;
    v2 = (void *)this->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 2)(v2) /* likely */;
}

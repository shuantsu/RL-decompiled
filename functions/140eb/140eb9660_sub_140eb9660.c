/* sub_140eb9660 @ 0x140eb9660
 * 82 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb967d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eb9686 sub_140ee9b10
 *   0x140eb968b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0970 (slot 1, overrides _purecall) [likely]
 * class: class_141ef0970 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0970 vtable_141ef0970 [code]
 *   slot 2 of 0x141ef0970 vtable_141ef0970 [code]
 * interface:
 *   signature: void sub_140eb9660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdi, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0970; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64 */

// 0x140eb9660 sub_140eb9660 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140eb9660(struct class_141ef0970 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140ee9b10((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x78_32 = this->f0x78_32 - 1;
    v1 = (void *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}

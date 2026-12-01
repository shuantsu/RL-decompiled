/* sub_14062f650 @ 0x14062f650
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062f66d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14062f676 sub_1406340a0
 *   0x14062f67b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4f4e8 (slot 1, overrides _purecall) [likely]
 * class: class_141c4f4e8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 *   slot 2 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 * interface:
 *   signature: void sub_14062f650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xb0_64 */

// 0x14062f650 sub_14062f650 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14062f650(struct class_141c4f4e8 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1406340a0((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0xa8_32 = this->f0xa8_32 - 1;
    v1 = (void *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}

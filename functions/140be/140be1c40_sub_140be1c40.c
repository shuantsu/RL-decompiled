/* sub_140be1c40 @ 0x140be1c40
 * 79 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1c5d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140be1c66 sub_140c17f50
 *   0x140be1c6b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d858d0 u"FDecodeImageTask"
 * class: class_141d8c648 (slot 1, overrides _purecall) [likely]
 * class: class_141d8c648 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d8c648 vtable_141d8c648 [code]
 *   slot 2 of 0x141d8c648 vtable_141d8c648 [code]
 * interface:
 *   signature: void sub_140be1c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c648; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x50_64 */

// 0x140be1c40 sub_140be1c40 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140be1c40(struct class_141d8c648 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140c17f50((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x48_32 = this->f0x48_32 - 1;
    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}

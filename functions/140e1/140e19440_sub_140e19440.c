/* sub_140e19440 @ 0x140e19440
 * 79 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1945d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e19466 sub_140e2f1d0
 *   0x140e1946b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e79dd0 (slot 1, overrides _purecall) [likely]
 * class: class_141e79dd0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e79dd0 vtable_141e79dd0 [code]
 *   slot 2 of 0x141e79dd0 vtable_141e79dd0 [code]
 * interface:
 *   signature: void sub_140e19440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79dd0; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64 */

// 0x140e19440 sub_140e19440 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140e19440(struct class_141e79dd0 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140e2f1d0((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x40_32 = this->f0x40_32 - 1;
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}

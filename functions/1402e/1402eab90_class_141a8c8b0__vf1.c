/* class_141a8c8b0::vf1 @ 0x1402eab90
 * name: class_141a8c8b0::vf1 (vtable); C name class_141a8c8b0__vf1
 * 78 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eabad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1402eabb6 sub_1403345c0
 *   0x1402eabbb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8c568 u"FAsyncSHAVerify"
 * class: class_141a8c8b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a8c8b0 vtable_141a8c8b0 [code]
 * interface:
 *   signature: i64@rax class_141a8c8b0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8b0; /* likely: a class, its layout is in types.h */

// 0x1402eab90 class_141a8c8b0__vf1 (78 bytes)
// likely: the result (heuristic)
uint64_t class_141a8c8b0__vf1(struct class_141a8c8b0 *this)
{
    uint64_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_1403345c0((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    if (this == NULL) {
        return v1;
    }
    return this->vt->vf0_deleting_dtor(this, 1) /* likely */;
}

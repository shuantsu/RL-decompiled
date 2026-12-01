/* class_141ce4320::vf1 @ 0x140900b90
 * name: class_141ce4320::vf1 (vtable); C name class_141ce4320__vf1
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900bad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140900bbd (indirect)
 *   0x140900bc0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4320 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce4320 vtable_141ce4320 [code]
 * interface:
 *   signature: i32@rax class_141ce4320__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4320; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140900b90 class_141ce4320__vf1 (64 bytes)
// likely: the result (heuristic)
int32_t class_141ce4320__vf1(struct class_141ce4320 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 8)(v1, (void *)this + 16) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}

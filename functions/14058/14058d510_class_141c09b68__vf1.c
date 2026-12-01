/* class_141c09b68::vf1 @ 0x14058d510
 * name: class_141c09b68::vf1 (vtable); C name class_141c09b68__vf1
 * 73 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d52d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d543 (indirect)
 *   0x14058d549 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c09b68 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c09b68 vtable_141c09b68 [code]
 * interface:
 *   signature: i32@rax class_141c09b68__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x14058d510 class_141c09b68__vf1 (73 bytes)
// likely: the result (heuristic)
int32_t class_141c09b68__vf1(struct class_141c09b68 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 89)(v1, this->f0x10_32, 0, this->f0x14_32) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}

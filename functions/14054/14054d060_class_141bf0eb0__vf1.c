/* class_141bf0eb0::vf1 @ 0x14054d060
 * name: class_141bf0eb0::vf1 (vtable); C name class_141bf0eb0__vf1
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d07d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d089 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf0eb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf0eb0 vtable_141bf0eb0 [code]
 * interface:
 *   signature: i32@rax class_141bf0eb0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14054d060 class_141bf0eb0__vf1 (57 bytes)
// likely: the result (heuristic)
int32_t class_141bf0eb0__vf1(struct class_141bf0eb0 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}

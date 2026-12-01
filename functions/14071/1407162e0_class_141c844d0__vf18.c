/* class_141c844d0::vf18 @ 0x1407162e0
 * name: class_141c844d0::vf18 (vtable); C name class_141c844d0__vf18
 * 106 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140716327 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c844d0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: void class_141c844d0__vf18(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe8_64 */

// 0x1407162e0 class_141c844d0__vf18 (106 bytes)
// likely: that there is no result (heuristic)
void class_141c844d0__vf18(struct class_141c844d0 *this)
{
    uint64_t v1;
    int32_t v2, v3;

    if (this->f0xe8_64 == 0) {
        return;
    }
    if ((int32_t)this->f0xd0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        if (*(uint64_u *)(v1 + this->f0xc8_64) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        v3 = v2 + 1;
        v1 = v1 + 8;
        v2 = v3;
    } while (v2 < (int32_t)this->f0xd0_32);
    return;
}

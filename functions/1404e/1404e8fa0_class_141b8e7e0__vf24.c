/* class_141b8e7e0::vf24 @ 0x1404e8fa0
 * name: class_141b8e7e0::vf24 (vtable); C name class_141b8e7e0__vf24
 * 62 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b8e7e0 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 24 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 24 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf24(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404e8fa0 class_141b8e7e0__vf24 (62 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf24(struct class_141b8e7e0 *this)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = (void *)this + 2032;
    v2 = 2;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            *(uint64_u *)local_18 = 0;
            *(uint64_u *)&local_18[8] = 0;
            *(uint128_u *)(v3 + 152) = *(uint128_u *)local_18;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

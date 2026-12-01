/* class_141d60480::vf1 @ 0x140b79820
 * name: class_141d60480::vf1 (vtable); C name class_141d60480__vf1
 * 212 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b79845 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b798da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60480 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d60480 vtable_141d60480 [code]
 * interface:
 *   signature: i32@rax class_141d60480__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b79820 class_141d60480__vf1 (212 bytes)
// likely: the result (heuristic)
int32_t class_141d60480__vf1(struct class_141d60480 *this)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6;
    uint8_t local_18[16];

    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint64_u *)local_18 = this->f0x10_64;
    v1 = (void *)this->f0x8_64;
    *(uint16_u *)&local_18[8] = 4096;
    *(uint8_t *)&local_18[10] = 6;
    *(uint32_u *)&local_18[12] = 0;
    v2 = *(uint128_u *)local_18;
    *(uint16_u *)&local_18[8] = 4100;
    *(uint8_t *)&local_18[10] = 9;
    *(uint128_u *)(v1 + 728) = v2;
    *(uint64_u *)local_18 = this->f0x10_64;
    v3 = (void *)this->f0x8_64;
    *(uint32_u *)&local_18[12] = 0;
    v4 = *(uint128_u *)local_18;
    *(uint16_u *)&local_18[8] = 4104;
    *(uint8_t *)&local_18[10] = 6;
    *(uint128_u *)(v3 + 744) = v4;
    *(uint64_u *)local_18 = this->f0x10_64;
    v5 = (void *)this->f0x8_64;
    *(uint32_u *)&local_18[12] = 0;
    v6 = *(uint128_u *)local_18;
    *(uint16_u *)&local_18[8] = 4108;
    *(uint8_t *)&local_18[10] = 9;
    *(uint128_u *)(v5 + 760) = v6;
    *(uint64_u *)local_18 = this->f0x10_64;
    v7 = (void *)this->f0x8_64;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)(v7 + 776) = *(uint128_u *)local_18;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}

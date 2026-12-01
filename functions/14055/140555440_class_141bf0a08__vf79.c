/* class_141bf0a08::vf79 @ 0x140555440
 * name: class_141bf0a08::vf79 (vtable); C name class_141bf0a08__vf79
 * 44 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bf0a08 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 79 of 0x141e73478 vtable_141e73478 [code]
 * interface:
 *   signature: v128@xmm0 class_141bf0a08__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0a08; /* likely: a class, its layout is in types.h */

// 0x140555440 class_141bf0a08__vf79 (44 bytes)
// likely: the result (heuristic)
uint128_t class_141bf0a08__vf79(struct class_141bf0a08 *this, void *a2)
{
    uint128_t v1;

    *(uint128_u *)((void *)this + 208) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)(a2 + 16);
    v1 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)this + 240) = v1;
    *(uint128_u *)((void *)this + 256) = *(uint128_u *)(a2 + 48);
    return v1;
}

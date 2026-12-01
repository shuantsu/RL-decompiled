/* class_141eee158::vf1 @ 0x140eeeff0
 * name: class_141eee158::vf1 (vtable); C name class_141eee158__vf1
 * 78 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eef00d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eef029 sub_140498c90
 *   0x140eef02e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eee158 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141eee158 vtable_141eee158 [code]
 * interface:
 *   signature: i32@rax class_141eee158__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eee158; /* likely: a class, its layout is in types.h */

// 0x140eeeff0 class_141eee158__vf1 (78 bytes)
// likely: the result (heuristic)
int32_t class_141eee158__vf1(struct class_141eee158 *this)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(uint128_u *)((void *)this + 24);
    local_28 = *(uint128_u *)((void *)this + 8);
    local_18 = v1;
    sub_140498c90(&local_28);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}

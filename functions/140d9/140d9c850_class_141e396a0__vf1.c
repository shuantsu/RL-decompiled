/* class_141e396a0::vf1 @ 0x140d9c850
 * name: class_141e396a0::vf1 (vtable); C name class_141e396a0__vf1
 * 129 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9c870 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140d9c879 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140d9c8b9 sub_140525d60
 *   0x140d9c8be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e396a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e396a0 vtable_141e396a0 [code]
 * interface:
 *   signature: i32@rax class_141e396a0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e396a0; /* likely: a class, its layout is in types.h */

// 0x140d9c850 class_141e396a0__vf1 (129 bytes)
// likely: the result (heuristic)
int32_t class_141e396a0__vf1(struct class_141e396a0 *this)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(uint128_u *)((void *)this + 24);
    local_68 = *(uint128_u *)((void *)this + 8);
    v2 = *(uint128_u *)((void *)this + 40);
    local_58 = v1;
    v3 = *(uint128_u *)((void *)this + 56);
    local_48 = v2;
    v4 = *(uint128_u *)((void *)this + 72);
    local_38 = v3;
    v5 = *(uint128_u *)((void *)this + 88);
    local_28 = v4;
    local_18 = v5;
    sub_140525d60(&local_68);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 104;
}

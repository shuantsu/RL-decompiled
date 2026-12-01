/* class_141eee108::vf1 @ 0x140eee8e0
 * name: class_141eee108::vf1 (vtable); C name class_141eee108__vf1
 * 87 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee8fd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eee922 sub_140498af0
 *   0x140eee927 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eee108 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141eee108 vtable_141eee108 [code]
 * interface:
 *   signature: i32@rax class_141eee108__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eee108; /* likely: a class, its layout is in types.h */

// 0x140eee8e0 class_141eee108__vf1 (87 bytes)
// likely: the result (heuristic)
int32_t class_141eee108__vf1(struct class_141eee108 *this)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(uint128_u *)((void *)this + 24);
    local_38 = *(uint128_u *)((void *)this + 8);
    v2 = *(uint128_u *)((void *)this + 40);
    local_28 = v1;
    local_18 = v2;
    sub_140498af0(&local_38);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}

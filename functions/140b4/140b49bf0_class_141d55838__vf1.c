/* class_141d55838::vf1 @ 0x140b49bf0
 * name: class_141d55838::vf1 (vtable); C name class_141d55838__vf1
 * 82 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49c0d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49c2d sub_140b56080
 *   0x140b49c32 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55838 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55838 vtable_141d55838 [code]
 * interface:
 *   signature: i32@rax class_141d55838__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55838; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_140b56080_0; /* likely: accessed elsewhere (types.h) */

// 0x140b49bf0 class_141d55838__vf1 (82 bytes)
// likely: the result (heuristic)
int32_t class_141d55838__vf1(struct class_141d55838 *this)
{
    uint32_t v1;
    struct s_140b56080_0 *v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x18_32;
    v2 = (struct s_140b56080_0 *)this->f0x8_64;
    local_18 = this->f0x10_64;
    local_10 = v1;
    sub_140b56080(v2, &local_18);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}

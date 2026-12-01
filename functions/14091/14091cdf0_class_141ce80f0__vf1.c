/* class_141ce80f0::vf1 @ 0x14091cdf0
 * name: class_141ce80f0::vf1 (vtable); C name class_141ce80f0__vf1
 * 74 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091ce0d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091ce2a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce80f0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce80f0 vtable_141ce80f0 [code]
 * interface:
 *   signature: i32@rax class_141ce80f0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce80f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_14091cdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cdf0_32) == 16, "");

// 0x14091cdf0 class_141ce80f0__vf1 (74 bytes)
// likely: the result (heuristic)
int32_t class_141ce80f0__vf1(struct class_141ce80f0 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint32_u *)(((int64_t)(int32_t)this->f0x14_32 << 5) + *(uint64_u *)(this->f0x8_64 + 8) + 24) = this->f0x10_32;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}

/* class_141d279f8::vf1 @ 0x140a5a1a0
 * name: class_141d279f8::vf1 (vtable); C name class_141d279f8__vf1
 * 114 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a1bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a1c6 sub_140a60360
 *   0x140a5a1fd sub_140a52bc0
 *   0x140a5a202 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d279f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d279f8 vtable_141d279f8 [code]
 * interface:
 *   signature: i32@rax class_141d279f8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d279f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a5a1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a1a0_32) == 184, "");

// 0x140a5a1a0 class_141d279f8__vf1 (114 bytes)
// likely: the result (heuristic)
int32_t class_141d279f8__vf1(struct class_141d279f8 *this)
{
    uint64_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a60360(this->f0x8_64);
    *(uint64_u *)(this->f0x8_64 + 176) = this->f0x10_64;
    v1 = this->f0x8_64 + 84;
    *(uint32_u *)v1 = ((uint32_t)-(int32_t)(this->f0x10_64 != 0) & 0x800000) | (*(uint32_u *)v1 & 0xff7fffff);
    sub_140a52bc0(this->f0x8_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}

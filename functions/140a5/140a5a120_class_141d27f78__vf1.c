/* class_141d27f78::vf1 @ 0x140a5a120
 * name: class_141d27f78::vf1 (vtable); C name class_141d27f78__vf1
 * 117 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a13d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a185 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27f78 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27f78 vtable_141d27f78 [code]
 * interface:
 *   signature: i32@rax class_141d27f78__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27f78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_140a5a120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24688];
    uint64_t f0x6070_64;
    uint32_t f0x6078_32;
    uint32_t f0x607c_32;
    uint32_t f0x6080_32;
    uint32_t f0x6084_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a120_32) == 24712, "");

// 0x140a5a120 class_141d27f78__vf1 (117 bytes)
// likely: the result (heuristic)
int32_t class_141d27f78__vf1(struct class_141d27f78 *this)
{
    struct s_140a5a120_32 *v1;
    uint32_t v2, v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint64_u *)(this->f0x8_64 + 0x6070) = this->f0x10_64;
    v1 = (struct s_140a5a120_32 *)this->f0x8_64;
    v2 = this->f0x24_32;
    v3 = this->f0x28_32;
    v1->f0x6078_32 = this->f0x20_32;
    v1->f0x607c_32 = v2;
    v1->f0x6080_32 = v3;
    *(uint32_u *)(this->f0x8_64 + 0x6084) = this->f0x2c_32;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}

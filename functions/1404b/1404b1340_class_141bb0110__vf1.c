/* class_141bb0110::vf1 @ 0x1404b1340
 * name: class_141bb0110::vf1 (vtable); C name class_141bb0110__vf1
 * 146 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b135d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404b13c2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb0110 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bb0110 vtable_141bb0110 [code]
 * interface:
 *   signature: i32@rax class_141bb0110__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb0110; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32 */

struct s_1404b1340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1340_32) == 424, "");

// 0x1404b1340 class_141bb0110__vf1 (146 bytes)
// likely: the result (heuristic)
int32_t class_141bb0110__vf1(struct class_141bb0110 *this)
{
    struct s_1404b1340_32 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1404b1340_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->f0x18c_32 = this->f0x10_32;
        *(uint32_u *)(this->f0x8_64 + 400) = this->f0x14_32;
        *(uint32_u *)(this->f0x8_64 + 404) = this->f0x18_32;
        *(uint32_u *)(this->f0x8_64 + 408) = this->f0x1c_32;
        *(uint32_u *)(this->f0x8_64 + 412) = this->f0x20_32;
        *(uint32_u *)(this->f0x8_64 + 416) = this->f0x24_32;
        *(uint32_u *)(this->f0x8_64 + 420) = this->f0x28_32;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}

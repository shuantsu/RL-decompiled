/* class_141f3eec0::vf5 @ 0x1410d3110
 * name: class_141f3eec0::vf5 (vtable); C name class_141f3eec0__vf5
 * 153 bytes, 1 blocks, 38 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f3eec0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3eec0 vtable_141f3eec0 [code]
 * interface:
 *   signature: i32@rax class_141f3eec0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3eec0::vf3 at 0x1410d2f98, through class_141f3eec0::vf5
 */
struct s_1410d3110_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint32_t f0x11_32;
    uint32_t f0x15_32;
    uint32_t f0x19_32;
    uint32_t f0x1d_32;
    uint8_t f0x21_8;
    uint32_t f0x22_32;
    uint32_t f0x26_32;
    uint32_t f0x2a_32;
    uint32_t f0x2e_32;
    uint8_t f0x32_8;
    uint32_t f0x33_32;
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d3110_1) == 56, "");

struct class_141f3eec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_8, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_8, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x44_32, … (19 in all) */

// 0x1410d3110 class_141f3eec0__vf5 (153 bytes)
// likely: the result (heuristic)
int32_t class_141f3eec0__vf5(struct class_141f3eec0 *this, struct s_1410d3110_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_8 = a2->f0x10_8;
    this->f0x1c_32 = a2->f0x11_32;
    this->f0x20_32 = a2->f0x15_32;
    this->f0x24_32 = a2->f0x19_32;
    this->f0x28_32 = a2->f0x1d_32;
    this->f0x2c_8 = a2->f0x21_8;
    this->f0x30_32 = a2->f0x22_32;
    this->f0x34_32 = a2->f0x26_32;
    this->f0x38_32 = a2->f0x2a_32;
    this->f0x3c_32 = a2->f0x2e_32;
    this->f0x40_8 = a2->f0x32_8;
    this->f0x44_32 = a2->f0x33_32;
    this->f0x48_8 = a2->f0x37_8;
    this->f0x4c_16 = 257;
    this->f0x4e_8 = 1;
    return 1;
}

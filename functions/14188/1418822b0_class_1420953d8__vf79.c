/* class_1420953d8::vf79 @ 0x1418822b0
 * name: class_1420953d8::vf79 (vtable); C name class_1420953d8__vf79
 * 204 bytes, 3 blocks, 45 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420953d8 (slot 79, overrides _purecall) [likely]
 * vtable slots:
 *   slot 79 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i64@rax class_1420953d8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_32, f0x210_64, f0x218_16, f0x21c_32, … (20 in all) */

struct s_1418822b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418822b0_1) == 76, "");

// 0x1418822b0 class_1420953d8__vf79 (204 bytes)
// likely: the result (heuristic)
uint64_t class_1420953d8__vf79(struct class_1420953d8 *this, struct s_1418822b0_1 *a2)
{
    if (!f32_lessgreater(3.4028235e38f, this->f0x234_f32)) {
        return 0;
    }
    a2->f0x0_32 = this->f0x1d8_32;
    a2->f0x4_32 = this->f0x1dc_32;
    a2->f0x8_32 = this->f0x1e0_32;
    a2->f0xc_32 = this->f0x1e4_32;
    a2->f0x10_32 = this->f0x1e8_32;
    a2->f0x14_32 = this->f0x1ec_32;
    a2->f0x30_32 = this->f0x208_32;
    a2->f0x44_16 = this->f0x218_16;
    a2->f0x34_32 = this->f0x21c_32;
    a2->f0x38_32 = this->f0x220_32;
    a2->f0x3c_32 = this->f0x228_32;
    a2->f0x40_32 = this->f0x224_32;
    a2->f0x24_32 = this->f0x1f0_32;
    a2->f0x28_32 = this->f0x1f4_32;
    a2->f0x2c_32 = this->f0x1f8_32;
    a2->f0x18_32 = this->f0x1fc_32;
    a2->f0x1c_32 = this->f0x200_32;
    a2->f0x20_32 = this->f0x204_32;
    a2->f0x48_32 = this->f0x234_32;
    return this->f0x210_64;
}

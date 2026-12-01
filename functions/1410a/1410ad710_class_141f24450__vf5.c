/* class_141f24450::vf5 @ 0x1410ad710
 * name: class_141f24450::vf5 (vtable); C name class_141f24450__vf5
 * 142 bytes, 1 blocks, 41 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24450 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f24450 vtable_141f24450 [code]
 * interface:
 *   signature: i32@rax class_141f24450__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f24450::vf3 at 0x1410ad53c, through class_141f24450::vf5
 */
struct s_1410ad710_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint8_t f0x5_8;
    uint32_t f0x6_32;
    uint8_t f0xa_8;
    uint32_t f0xb_32;
    uint32_t f0xf_32;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint32_t f0x16_32;
    uint32_t f0x1a_32;
    uint32_t f0x1e_32;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad710_1) == 48, "");

struct class_141f24450; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32, f0x2c_8, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x44_32, … (18 in all) */

// 0x1410ad710 class_141f24450__vf5 (142 bytes)
// likely: the result (heuristic)
int32_t class_141f24450__vf5(struct class_141f24450 *this, struct s_1410ad710_1 *a2)
{
    this->f0xc_32 = (int8_t)a2->f0x0_8;
    this->f0x10_32 = a2->f0x1_32;
    this->f0x8_32 = (int8_t)a2->f0x5_8;
    this->f0x14_32 = a2->f0x6_32;
    this->f0x18_32 = (int8_t)a2->f0xa_8;
    this->f0x1c_32 = a2->f0xb_32;
    this->f0x20_32 = a2->f0xf_32;
    this->f0x24_8 = a2->f0x13_8 != 0;
    this->f0x28_32 = (int8_t)a2->f0x14_8;
    this->f0x2c_8 = a2->f0x15_8 != 0;
    this->f0x30_32 = a2->f0x16_32;
    this->f0x34_32 = a2->f0x1a_32;
    this->f0x38_32 = a2->f0x1e_32;
    this->f0x3c_32 = (int8_t)a2->f0x22_8;
    this->f0x40_8 = a2->f0x23_8 != 0;
    this->f0x44_32 = a2->f0x24_32;
    this->f0x48_32 = a2->f0x28_32;
    this->f0x4c_32 = a2->f0x2c_32;
    return 1;
}

/* class_141f3ec38::vf5 @ 0x1410cf4f0
 * name: class_141f3ec38::vf5 (vtable); C name class_141f3ec38__vf5
 * 407 bytes, 1 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cf642 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f3ec38 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3ec38 vtable_141f3ec38 [code]
 * interface:
 *   signature: i32@rax class_141f3ec38__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cf4f0_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x37_32;
    uint32_t f0x3b_32;
    uint32_t f0x3f_32;
    uint8_t f0x43_8;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint32_t f0x55_32;
    uint32_t f0x59_32;
    uint32_t f0x5d_32;
    uint32_t f0x61_32;
    uint8_t f0x65_8;
    uint32_t f0x66_32;
    uint32_t f0x6a_32;
    uint32_t f0x6e_32;
    uint32_t f0x72_32;
    union { uint32_t f0x76_32; float f0x76_f32; };
    uint32_t f0x7a_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf4f0_1) == 126, "");

struct class_141f3ec38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_8, f0x19_8, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_8, f0x2d_8, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, … (43 in all) */

// 0x1410cf4f0 class_141f3ec38__vf5 (407 bytes)
// likely: the result (heuristic)
int32_t class_141f3ec38__vf5(struct class_141f3ec38 *this, struct s_1410cf4f0_1 *a2)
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
    this->f0x48_32 = a2->f0x37_32;
    this->f0x4c_32 = a2->f0x3b_32;
    this->f0x50_32 = a2->f0x3f_32;
    this->f0x54_8 = a2->f0x43_8;
    this->f0x58_32 = a2->f0x44_32;
    this->f0x5c_32 = a2->f0x48_32;
    this->f0x60_32 = a2->f0x4c_32;
    this->f0x64_32 = a2->f0x50_32;
    this->f0x68_8 = a2->f0x54_8;
    this->f0x6c_32 = a2->f0x55_32;
    this->f0x70_32 = a2->f0x59_32;
    this->f0x74_32 = a2->f0x5d_32;
    this->f0x78_32 = a2->f0x61_32;
    this->f0x7c_8 = a2->f0x65_8;
    this->f0x80_32 = a2->f0x66_32;
    this->f0x84_32 = a2->f0x6a_32;
    this->f0x88_32 = a2->f0x6e_32;
    this->f0x8c_32 = a2->f0x72_32;
    this->f0x94_32 = (uint32_t)powf(10.0f, a2->f0x76_f32 * 0.05f) /* likely */;
    this->f0x98_32 = a2->f0x7a_32;
    this->f0x19_8 = 1;
    this->f0x2d_8 = 1;
    this->f0x41_8 = 1;
    this->f0x55_8 = 1;
    this->f0x69_8 = 1;
    this->f0x7d_8 = 1;
    this->f0x90_8 = 1;
    return 1;
}

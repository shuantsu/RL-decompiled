/* class_141f3e7a8::vf5 @ 0x1410c96f0
 * name: class_141f3e7a8::vf5 (vtable); C name class_141f3e7a8__vf5
 * 683 bytes, 1 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c979f powf (import)
 *   0x1410c97b5 powf (import)
 *   0x1410c97cb powf (import)
 *   0x1410c97e1 powf (import)
 *   0x1410c97f7 powf (import)
 *   0x1410c980d powf (import)
 *   0x1410c982b powf (import)
 *   0x1410c98cf powf (import)
 *   0x1410c98e5 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f3e7a8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3e7a8 vtable_141f3e7a8 [code]
 * interface:
 *   signature: i32@rax class_141f3e7a8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3e7a8::vf3 at 0x1410c8f23, through class_141f3e7a8::vf5
 */
struct s_1410c96f0_1 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint32_t f0x51_32;
    uint32_t f0x55_32;
    uint32_t f0x59_32;
    uint32_t f0x5d_32;
    uint32_t f0x61_32;
    uint32_t f0x65_32;
    uint32_t f0x69_32;
    uint8_t f0x6d_8;
    uint32_t f0x6e_32;
    uint32_t f0x72_32;
    uint32_t f0x76_32;
    uint32_t f0x7a_32;
    uint32_t f0x7e_32;
    uint32_t f0x82_32;
    union { uint32_t f0x86_32; float f0x86_f32; };
    union { uint32_t f0x8a_32; float f0x8a_f32; };
    uint32_t f0x8e_32;
    uint32_t f0x92_32;
    uint32_t f0x96_32;
    uint32_t f0x9a_32;
    uint32_t f0x9e_32;
    uint32_t f0xa2_32;
    uint32_t f0xa6_32;
    uint32_t f0xaa_32;
    uint32_t f0xae_32;
    uint32_t f0xb2_32;
    uint32_t f0xb6_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c96f0_1) == 186, "");

struct class_141f3e7a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (50 in all) */

// 0x1410c96f0 class_141f3e7a8__vf5 (683 bytes)
// likely: the result (heuristic)
int32_t class_141f3e7a8__vf5(struct class_141f3e7a8 *this, struct s_1410c96f0_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_32 = a2->f0x10_32;
    this->f0x1c_32 = a2->f0x14_32;
    this->f0x20_32 = a2->f0x18_32;
    this->f0x24_32 = a2->f0x1c_32;
    this->f0x28_32 = a2->f0x20_32;
    this->f0x2c_32 = a2->f0x24_32;
    this->f0x30_32 = a2->f0x28_32;
    this->f0x34_32 = a2->f0x2c_32;
    this->f0x38_32 = a2->f0x30_32;
    this->f0x3c_32 = (uint32_t)powf(10.0f, a2->f0x34_f32 * 0.05f) /* likely */;
    this->f0x40_32 = (uint32_t)powf(10.0f, a2->f0x38_f32 * 0.05f) /* likely */;
    this->f0x44_32 = (uint32_t)powf(10.0f, a2->f0x3c_f32 * 0.05f) /* likely */;
    this->f0x48_32 = (uint32_t)powf(10.0f, a2->f0x40_f32 * 0.05f) /* likely */;
    this->f0x4c_32 = (uint32_t)powf(10.0f, a2->f0x44_f32 * 0.05f) /* likely */;
    this->f0x50_32 = (uint32_t)powf(10.0f, a2->f0x48_f32 * 0.05f) /* likely */;
    this->f0x54_32 = (uint32_t)powf(10.0f, a2->f0x4c_f32 * 0.05f - 0.15f) /* likely */;
    this->f0x99_8 = a2->f0x50_8;
    this->f0x5c_32 = a2->f0x51_32;
    this->f0x60_32 = a2->f0x55_32;
    this->f0x64_32 = a2->f0x59_32;
    this->f0x68_32 = a2->f0x5d_32;
    this->f0x6c_32 = a2->f0x61_32;
    this->f0x70_32 = a2->f0x65_32;
    this->f0x74_32 = a2->f0x69_32;
    this->f0x98_8 = a2->f0x6d_8;
    this->f0x80_32 = a2->f0x6e_32;
    this->f0x84_32 = a2->f0x72_32;
    this->f0x88_32 = a2->f0x76_32;
    this->f0x8c_32 = a2->f0x7a_32;
    this->f0x90_32 = a2->f0x7e_32;
    this->f0x94_32 = a2->f0x82_32;
    this->f0x78_32 = (uint32_t)powf((void *)a2 + 85, a2->f0x86_f32 * 0.05f) /* likely */;
    this->f0x7c_32 = (uint32_t)powf(10.0f, a2->f0x8a_f32 * 0.05f) /* likely */;
    this->f0x9c_32 = a2->f0x8e_32;
    this->f0xa0_32 = a2->f0x92_32;
    this->f0xa4_32 = a2->f0x96_32;
    this->f0xa8_32 = a2->f0x9a_32;
    this->f0xac_32 = a2->f0x9e_32;
    this->f0xb0_32 = a2->f0xa2_32;
    this->f0xb4_32 = a2->f0xa6_32;
    this->f0xb8_32 = a2->f0xaa_32;
    this->f0xbc_32 = a2->f0xae_32;
    this->f0xc0_32 = a2->f0xb2_32;
    this->f0xc4_32 = a2->f0xb6_32;
    this->f0x58_8 = 1;
    this->f0x9a_8 = 1;
    return 1;
}

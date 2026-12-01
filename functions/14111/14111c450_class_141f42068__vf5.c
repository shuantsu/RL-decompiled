/* class_141f42068::vf5 @ 0x14111c450
 * name: class_141f42068::vf5 (vtable); C name class_141f42068__vf5
 * 453 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111c4dc powf (import)
 *   0x14111c51a powf (import)
 *   0x14111c558 powf (import)
 *   0x14111c596 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f42068 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f42068 vtable_141f42068 [code]
 * interface:
 *   signature: i32@rax class_141f42068__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f42068::vf3 at 0x14111bd59, through class_141f42068::vf5
 */
struct s_14111c450_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint32_t f0x3_32;
    uint32_t f0x7_32;
    uint32_t f0xb_32;
    uint32_t f0xf_32;
    uint32_t f0x13_32;
    uint32_t f0x17_32;
    uint32_t f0x1b_32;
    union { uint32_t f0x1f_32; float f0x1f_f32; };
    uint32_t f0x23_32;
    uint32_t f0x27_32;
    uint32_t f0x2b_32;
    uint32_t f0x2f_32;
    union { uint32_t f0x33_32; float f0x33_f32; };
    uint32_t f0x37_32;
    uint32_t f0x3b_32;
    uint32_t f0x3f_32;
    uint32_t f0x43_32;
    union { uint32_t f0x47_32; float f0x47_f32; };
    uint32_t f0x4b_32;
    uint32_t f0x4f_32;
    uint32_t f0x53_32;
    uint32_t f0x57_32;
    union { uint32_t f0x5b_32; float f0x5b_f32; };
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint32_t f0x6a_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111c450_1) == 110, "");

struct class_141f42068; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (40 in all) */

// 0x14111c450 class_141f42068__vf5 (453 bytes)
// likely: the result (heuristic)
int32_t class_141f42068__vf5(struct class_141f42068 *this, struct s_14111c450_1 *a2)
{
    uint32_t v1;

    this->f0x68_8 = a2->f0x0_8;
    this->f0x69_8 = a2->f0x1_8;
    this->f0x6a_8 = a2->f0x2_8;
    this->f0x6c_32 = a2->f0x3_32;
    this->f0x70_32 = a2->f0x7_32;
    this->f0x74_32 = a2->f0xb_32;
    this->f0x8_32 = a2->f0xf_32;
    this->f0xc_32 = a2->f0x13_32;
    this->f0x10_32 = a2->f0x17_32;
    this->f0x14_32 = a2->f0x1b_32;
    this->f0x18_32 = (uint32_t)powf(10.0f, a2->f0x1f_f32 * 0.05f) /* likely */;
    this->f0x1c_32 = a2->f0x23_32;
    this->f0x20_32 = a2->f0x27_32;
    this->f0x24_32 = a2->f0x2b_32;
    this->f0x28_32 = a2->f0x2f_32;
    this->f0x2c_32 = (uint32_t)powf(10.0f, a2->f0x33_f32 * 0.05f) /* likely */;
    this->f0x30_32 = a2->f0x37_32;
    this->f0x34_32 = a2->f0x3b_32;
    this->f0x38_32 = a2->f0x3f_32;
    this->f0x3c_32 = a2->f0x43_32;
    this->f0x40_32 = (uint32_t)powf(10.0f, a2->f0x47_f32 * 0.05f) /* likely */;
    this->f0x44_32 = a2->f0x4b_32;
    this->f0x48_32 = a2->f0x4f_32;
    this->f0x4c_32 = a2->f0x53_32;
    v1 = a2->f0x57_32;
    this->f0x50_32 = v1;
    this->f0x54_32 = (uint32_t)powf(10.0f, a2->f0x5b_f32 * 0.05f, v1) /* likely */;
    this->f0x58_8 = a2->f0x5f_8;
    this->f0x59_8 = a2->f0x60_8;
    this->f0x5a_8 = a2->f0x61_8;
    this->f0x5b_8 = a2->f0x62_8;
    this->f0x78_8 = a2->f0x63_8;
    this->f0x79_8 = a2->f0x64_8;
    this->f0x5c_8 = a2->f0x65_8;
    this->f0x5d_8 = a2->f0x66_8;
    this->f0x5e_8 = a2->f0x67_8;
    this->f0x5f_8 = a2->f0x68_8;
    this->f0x7a_8 = a2->f0x69_8;
    this->f0x64_32 = a2->f0x6a_32;
    this->f0x60_8 = 1;
    this->f0x7b_8 = 1;
    return 1;
}

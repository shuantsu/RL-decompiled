/* class_141f41818::vf5 @ 0x14110bd20
 * name: class_141f41818::vf5 (vtable); C name class_141f41818__vf5
 * 301 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110bd61 powf (import)
 *   0x14110bd77 powf (import)
 *   0x14110bd9d powf (import)
 *   0x14110bdb3 powf (import)
 *   0x14110bded powf (import)
 *   0x14110be03 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f41818 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f41818 vtable_141f41818 [code]
 * interface:
 *   signature: i32@rax class_141f41818__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110bd20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110bd20_1) == 62, "");

struct class_141f41818; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, … (19 in all) */

// 0x14110bd20 class_141f41818__vf5 (301 bytes)
// likely: the result (heuristic)
int32_t class_141f41818__vf5(struct class_141f41818 *this, struct s_14110bd20_1 *a2)
{
    this->f0x24_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = (uint32_t)powf(10.0f, a2->f0x8_f32 * 0.05f) /* likely */;
    this->f0x14_32 = (uint32_t)powf(10.0f, a2->f0xc_f32 * 0.05f) /* likely */;
    this->f0x28_32 = a2->f0x10_32;
    this->f0x18_32 = a2->f0x14_32;
    this->f0x1c_32 = (uint32_t)powf(10.0f, a2->f0x18_f32 * 0.05f) /* likely */;
    this->f0x20_32 = (uint32_t)powf(10.0f, a2->f0x1c_f32 * 0.05f) /* likely */;
    this->f0x2c_32 = a2->f0x20_32;
    this->f0x30_32 = a2->f0x24_32;
    this->f0x34_32 = a2->f0x28_32;
    this->f0x38_32 = a2->f0x2c_32;
    this->f0x3c_32 = (uint32_t)powf(10.0f, a2->f0x30_f32 * 0.05f) /* likely */;
    this->f0x40_32 = (uint32_t)powf(10.0f, a2->f0x34_f32 * 0.05f) /* likely */;
    this->f0x44_32 = a2->f0x38_32;
    this->f0x48_8 = a2->f0x3c_8;
    this->f0x49_8 = a2->f0x3d_8;
    this->f0x8_16 = 0xffff;
    this->f0xa_8 = 255;
    return 1;
}

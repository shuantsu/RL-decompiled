/* class_141f40f80::vf5 @ 0x1411005f0
 * name: class_141f40f80::vf5 (vtable); C name class_141f40f80__vf5
 * 319 bytes, 1 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100643 powf (import)
 *   0x141100659 powf (import)
 *   0x141100679 powf (import)
 *   0x14110068f powf (import)
 *   0x1411006a5 powf (import)
 *   0x1411006bb powf (import)
 *   0x1411006d1 powf (import)
 *   0x1411006e7 powf (import)
 *   0x141100703 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f40f80 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f40f80 vtable_141f40f80 [code]
 * interface:
 *   signature: i32@rax class_141f40f80__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411005f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411005f0_1) == 57, "");

struct class_141f40f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_16 */

// 0x1411005f0 class_141f40f80__vf5 (319 bytes)
// likely: the result (heuristic)
int32_t class_141f40f80__vf5(struct class_141f40f80 *this, struct s_1411005f0_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = (uint32_t)powf(10.0f, a2->f0xc_f32 * 0.05f) /* likely */;
    this->f0x18_32 = (uint32_t)powf(10.0f, a2->f0x10_f32 * 0.05f) /* likely */;
    this->f0x1c_32 = a2->f0x14_32;
    this->f0x20_32 = (uint32_t)powf(10.0f, a2->f0x18_f32 * 0.05f) /* likely */;
    this->f0x24_32 = (uint32_t)powf(10.0f, a2->f0x1c_f32 * 0.05f) /* likely */;
    this->f0x28_32 = (uint32_t)powf(10.0f, a2->f0x20_f32 * 0.05f) /* likely */;
    this->f0x2c_32 = (uint32_t)powf(10.0f, a2->f0x24_f32 * 0.05f) /* likely */;
    this->f0x30_32 = (uint32_t)powf(10.0f, a2->f0x28_f32 * 0.05f) /* likely */;
    this->f0x34_32 = (uint32_t)powf(10.0f, a2->f0x2c_f32 * 0.05f) /* likely */;
    this->f0x38_32 = a2->f0x30_32;
    this->f0x3c_32 = (uint32_t)powf(10.0f, a2->f0x34_f32 * 0.05f) /* likely */;
    this->f0x40_16 = a2->f0x38_8;
    return 1;
}

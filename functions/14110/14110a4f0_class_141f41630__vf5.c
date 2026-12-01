/* class_141f41630::vf5 @ 0x14110a4f0
 * name: class_141f41630::vf5 (vtable); C name class_141f41630__vf5
 * 198 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a520 powf (import)
 *   0x14110a53e powf (import)
 *   0x14110a575 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141f41630 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f41630 vtable_141f41630 [code]
 * interface:
 *   signature: i32@rax class_141f41630__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110a4f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    union { uint32_t f0x12_32; float f0x12_f32; };
    uint32_t f0x16_32;
    uint32_t f0x1a_32;
    uint32_t f0x1e_32;
    uint32_t f0x22_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110a4f0_1) == 38, "");

struct class_141f41630; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_8, f0x31_8 */

// 0x14110a4f0 class_141f41630__vf5 (198 bytes)
// likely: the result (heuristic)
int32_t class_141f41630__vf5(struct class_141f41630 *this, struct s_14110a4f0_1 *a2)
{
    this->f0x20_32 = a2->f0x0_32;
    this->f0x24_32 = (uint32_t)powf(10.0f, a2->f0x4_f32 * 0.05f) /* likely */;
    this->f0x28_32 = (uint32_t)powf(10.0f, a2->f0x8_f32 * 0.05f) /* likely */;
    this->f0x2c_32 = a2->f0xc_32;
    this->f0x30_8 = a2->f0x10_8;
    this->f0x31_8 = a2->f0x11_8;
    this->f0x1c_32 = (uint32_t)powf(2.0f, a2->f0x12_f32 * 0.00083333335f) /* likely */;
    this->f0xc_32 = a2->f0x16_32;
    this->f0x10_32 = a2->f0x1a_32;
    this->f0x14_32 = a2->f0x1e_32;
    this->f0x18_32 = a2->f0x22_32;
    this->f0x8_16 = 0xffff;
    return 1;
}

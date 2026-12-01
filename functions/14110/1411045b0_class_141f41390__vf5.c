/* class_141f41390::vf5 @ 0x1411045b0
 * name: class_141f41390::vf5 (vtable); C name class_141f41390__vf5
 * 177 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411045fe powf (import)
 *   0x141104615 expf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141f41390 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f41390 vtable_141f41390 [code]
 * interface:
 *   signature: i32@rax class_141f41390__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411045b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411045b0_1) == 32, "");

struct class_141f41390; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32 */

// 0x1411045b0 class_141f41390__vf5 (177 bytes)
// likely: the result (heuristic)
int32_t class_141f41390__vf5(struct class_141f41390 *this, struct s_1411045b0_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_32 = a2->f0x10_32;
    this->f0x1c_32 = (uint32_t)powf(10.0f, a2->f0x14_f32 * 0.05f) /* likely */;
    this->f0x20_f32 = f32_max_x86(1.0f - (1.0024788f - as_f32((uint32_t)expf(a2->f0x18_f32 * -0.06f) /* likely */)), 0.0001f);
    this->f0x28_32 = (int16_t)a2->f0x1c_16;
    this->f0x24_8 = a2->f0x1e_16 == 1;
    return 1;
}

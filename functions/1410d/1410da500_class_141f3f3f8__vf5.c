/* class_141f3f3f8::vf5 @ 0x1410da500
 * name: class_141f3f3f8::vf5 (vtable); C name class_141f3f3f8__vf5
 * 367 bytes, 1 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da53d powf (import)
 *   0x1410da566 powf (import)
 *   0x1410da5b0 powf (import)
 *   0x1410da5c8 powf (import)
 *   0x1410da60a powf (import)
 *   0x1410da622 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141f3f3f8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3f3f8 vtable_141f3f3f8 [code]
 * interface:
 *   signature: i32@rax class_141f3f3f8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410da500_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    union { uint32_t f0x1_32; float f0x1_f32; };
    union { uint32_t f0x5_32; float f0x5_f32; };
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint32_t f0x11_32;
    uint32_t f0x15_32;
    uint8_t f0x19_8;
    union { uint32_t f0x1a_32; float f0x1a_f32; };
    union { uint32_t f0x1e_32; float f0x1e_f32; };
    uint32_t f0x22_32;
    uint32_t f0x26_32;
    uint32_t f0x2a_32;
    uint32_t f0x2e_32;
    uint32_t f0x32_32;
    union { uint32_t f0x36_32; float f0x36_f32; };
    union { uint32_t f0x3a_32; float f0x3a_f32; };
    uint32_t f0x3e_32;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da500_1) == 68, "");

struct class_141f3f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, … (22 in all) */

// 0x1410da500 class_141f3f3f8__vf5 (367 bytes)
// likely: the result (heuristic)
int32_t class_141f3f3f8__vf5(struct class_141f3f3f8 *this, struct s_1410da500_1 *a2)
{
    this->f0x24_8 = a2->f0x0_8;
    this->f0x1c_32 = (uint32_t)powf(2.0f, a2->f0x1_f32 * 0.00083333335f) /* likely */;
    this->f0x20_32 = (uint32_t)powf(10.0f, a2->f0x5_f32 * 0.05f) /* likely */;
    this->f0xc_32 = a2->f0x9_32;
    this->f0x10_32 = a2->f0xd_32;
    this->f0x14_32 = a2->f0x11_32;
    this->f0x18_32 = a2->f0x15_32;
    this->f0x40_8 = a2->f0x19_8;
    this->f0x38_32 = (uint32_t)powf(2.0f, a2->f0x1a_f32 * 0.00083333335f) /* likely */;
    this->f0x3c_32 = (uint32_t)powf(10.0f, a2->f0x1e_f32 * 0.05f) /* likely */;
    this->f0x28_32 = a2->f0x22_32;
    this->f0x2c_32 = a2->f0x26_32;
    this->f0x30_32 = a2->f0x2a_32;
    this->f0x34_32 = a2->f0x2e_32;
    this->f0x44_32 = a2->f0x32_32;
    this->f0x48_32 = (uint32_t)powf(10.0f, a2->f0x36_f32 * 0.05f) /* likely */;
    this->f0x4c_32 = (uint32_t)powf(10.0f, a2->f0x3a_f32 * 0.05f) /* likely */;
    this->f0x50_32 = a2->f0x3e_32;
    this->f0x54_8 = a2->f0x42_8;
    this->f0x55_8 = a2->f0x43_8;
    this->f0x8_16 = 0xffff;
    this->f0xa_8 = 255;
    return 1;
}

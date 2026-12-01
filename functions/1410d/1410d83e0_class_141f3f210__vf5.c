/* class_141f3f210::vf5 @ 0x1410d83e0
 * name: class_141f3f210::vf5 (vtable); C name class_141f3f210__vf5
 * 254 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d8494 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f3f210 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3f210 vtable_141f3f210 [code]
 * interface:
 *   signature: i32@rax class_141f3f210__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3f210::vf3 at 0x1410d8098, through class_141f3f210::vf5
 */
struct s_1410d83e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d83e0_1) == 59, "");

struct class_141f3f210; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x40_32, f0x44_8, … (19 in all) */

// 0x1410d83e0 class_141f3f210__vf5 (254 bytes)
// likely: the result (heuristic)
int32_t class_141f3f210__vf5(struct class_141f3f210 *this, struct s_1410d83e0_1 *a2)
{
    float v1, v2, v3, v4, v5;

    this->f0x40_32 = a2->f0x0_32;
    this->f0x8_32 = a2->f0x4_32;
    this->f0xc_32 = a2->f0x8_32;
    this->f0x10_32 = a2->f0xc_32;
    v1 = a2->f0x10_f32;
    this->f0x14_f32 = v1;
    this->f0x1c_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    v2 = a2->f0x1c_f32;
    this->f0x20_f32 = v2;
    v3 = a2->f0x20_f32;
    this->f0x24_f32 = v3;
    this->f0x28_32 = a2->f0x24_32;
    this->f0x30_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x24_f32 = v3 * 0.01f;
    v4 = v1 * 0.01f;
    v5 = v2 * 0.01f;
    this->f0x14_f32 = v4;
    this->f0x20_f32 = v5;
    this->f0x34_32 = (uint32_t)powf(10.0f, a2->f0x30_f32 * 0.05f, v5, v4) /* likely */;
    this->f0x38_f32 = a2->f0x34_f32 * 0.01f;
    this->f0x44_8 = a2->f0x38_8;
    this->f0x45_8 = a2->f0x39_8;
    this->f0x46_8 = a2->f0x3a_8;
    this->f0x47_8 = 1;
    this->f0x3c_8 = 1;
    return 1;
}

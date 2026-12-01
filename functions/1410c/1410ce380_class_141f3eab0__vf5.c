/* class_141f3eab0::vf5 @ 0x1410ce380
 * name: class_141f3eab0::vf5 (vtable); C name class_141f3eab0__vf5
 * 116 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce3c4 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f3eab0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f3eab0 vtable_141f3eab0 [code]
 * interface:
 *   signature: i32@rax class_141f3eab0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3eab0::vf3 at 0x1410ce238, through class_141f3eab0::vf5
 */
struct s_1410ce380_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ce380_1) == 22, "");

struct class_141f3eab0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_8, f0x1c_32, f0x20_8, f0x21_8, f0x22_8 */

// 0x1410ce380 class_141f3eab0__vf5 (116 bytes)
// likely: the result (heuristic)
int32_t class_141f3eab0__vf5(struct class_141f3eab0 *this, struct s_1410ce380_1 *a2)
{
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x1c_32 = a2->f0x8_32;
    this->f0x10_32 = a2->f0xc_32;
    this->f0x14_32 = (uint32_t)powf(10.0f, a2->f0x10_f32 * 0.05f) /* likely */;
    this->f0x20_8 = a2->f0x14_8;
    this->f0x21_8 = a2->f0x15_8;
    this->f0x18_8 = 1;
    this->f0x22_8 = 1;
    return 1;
}

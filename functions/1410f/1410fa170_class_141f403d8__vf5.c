/* class_141f403d8::vf5 @ 0x1410fa170
 * name: class_141f403d8::vf5 (vtable); C name class_141f403d8__vf5
 * 190 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fa1ab powf (import)
 *   0x1410fa1ca powf (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141f403d8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f403d8 vtable_141f403d8 [code]
 * interface:
 *   signature: i32@rax class_141f403d8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f403d8::vf3 at 0x1410fa007, through class_141f403d8::vf5
 */
struct s_1410fa170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint32_t f0x19_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa170_1) == 29, "");

struct class_141f403d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x68_8 */

// 0x1410fa170 class_141f403d8__vf5 (190 bytes)
// likely: the result (heuristic)
int32_t class_141f403d8__vf5(struct class_141f403d8 *this, struct s_1410fa170_1 *a2)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    v1 = a2->f0x8_32;
    this->f0x18_32 = v1;
    this->f0x10_32 = (uint32_t)powf(10.0f, a2->f0xc_f32 * 0.05f) /* likely */;
    this->f0x14_32 = (uint32_t)powf(10.0f, a2->f0x10_f32 * 0.05f) /* likely */;
    this->f0x1c_32 = a2->f0x14_32;
    this->f0x20_32 = a2->f0x18_8 != 0;
    v2 = a2->f0x19_32;
    this->f0x24_32 = v2;
    if (v2 == 1 && v1 != 0) {
        v3 = (void *)a2 + 29;
        v4 = 0;
        do {
            *(uint32_u *)((void *)this + (v4 << 2) + 40) = *(uint32_u *)v3;
            v5 = (uint32_t)v4 + 1;
            v3 = v3 + 4;
            v4 = v5;
        } while (v5 < this->f0x18_32);
    }
    this->f0x68_8 = 1;
    return 1;
}

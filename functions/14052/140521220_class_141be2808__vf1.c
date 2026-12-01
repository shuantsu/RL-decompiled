/* class_141be2808::vf1 @ 0x140521220
 * name: class_141be2808::vf1 (vtable); C name class_141be2808__vf1
 * 166 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405212a2 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141be2808 (slot 1, overrides class_141b90b88::vf1; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141be2808 vtable_141be2808 [code]
 *   slot 1 of 0x141be2980 vtable_141be2980 [code]
 *   slot 1 of 0x141be3310 vtable_141be3310 [code]
 *   slot 1 of 0x141c022d8 vtable_141c022d8 [code]
 * interface:
 *   signature: i64@rax class_141be2808__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b90b88::vf2 at 0x140a54af8, through class_141b90b88::vf1
 */
struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32, f0x370_32 */

struct s_140521220_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521220_2) == 12, "");

// 0x140521220 class_141be2808__vf1 (166 bytes)
// likely: the result (heuristic)
void *class_141be2808__vf1(struct class_141be2808 *this, void *a2, struct s_140521220_2 *a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    v1 = 1.0f / this->f0x368_f32;
    v2 = (this->f0xb8_f32 - a3->f0x8_f32) * v1;
    v3 = (this->f0xb0_f32 - a3->f0x0_f32) * v1;
    v4 = (this->f0xb4_f32 - a3->f0x4_f32) * v1;
    v5 = v3 * v3;
    v6 = v4 * v4 + v5 + v2 * v2;
    v7 = powf(insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v6, 0.0f)), 0, 32), this->f0x370_32, v5, v6) /* likely */;
    *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), *(uint128_u *)((void *)this + 208));
    return a2;
}

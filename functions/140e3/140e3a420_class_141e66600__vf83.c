/* class_141e66600::vf83 @ 0x140e3a420
 * name: class_141e66600::vf83 (vtable); C name class_141e66600__vf83
 * 138 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3a49c sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141e66600 (slot 83, overrides sub_14058e3a0) [likely]
 * vtable slots:
 *   slot 83 of 0x141e66600 vtable_141e66600 [code]
 * interface:
 *   signature: f64@xmm0 class_141e66600__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66600; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140e3a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a420_32) == 236, "");

// 0x140e3a420 class_141e66600__vf83 (138 bytes)
// likely: the result (heuristic)
double class_141e66600__vf83(struct class_141e66600 *this)
{
    struct s_140e3a420_32 *v1;
    float v2, v3, v4, v5, v6;
    uint128_t v7, v8;

    v1 = (struct s_140e3a420_32 *)this->f0x40_64;
    v2 = (v1->f0xe0_f32 - v1->f0xd4_f32) * 0.5f;
    v3 = (v1->f0xe4_f32 - v1->f0xd8_f32) * 0.5f;
    v4 = (v1->f0xe8_f32 - v1->f0xdc_f32) * 0.5f;
    v5 = v4 * v4;
    v6 = v3 * v3 + v2 * v2 + v5;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = sqrt(v7, v5, v6) /* likely */;
        return as_f64((uint64_t)insert128(v8, as_u32((float)as_f64((uint64_t)v8)), 0, 32));
    }
    return as_f64(v_fconvert64to32x2(v_fsqrt64x2(v7)));
}

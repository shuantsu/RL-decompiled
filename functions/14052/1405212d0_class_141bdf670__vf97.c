/* class_141bdf670::vf97 @ 0x1405212d0
 * name: class_141bdf670::vf97 (vtable); C name class_141bdf670__vf97
 * 204 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052135f powf (import)
 *   0x140521376 class_141b8be28::vf97
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bdf670 (slot 97, overrides class_141b8be28::vf97; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 97 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 97 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 97 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: i64@rax class_141bdf670__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405212d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405212d0_2) == 12, "");

struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_32, f0x128_32, f0x1cc_32, f0x1d0_32 */

// 0x1405212d0 class_141bdf670__vf97 (204 bytes)
// likely: the result (heuristic)
void *class_141bdf670__vf97(struct class_141bdf670 *this, void *a2, struct s_1405212d0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    uint8_t local_28[16];

    v1 = 1.0f / this->f0x1cc_f32;
    v2 = (this->f0x128_f32 - a3->f0x8_f32) * v1;
    v3 = (this->f0x120_f32 - a3->f0x0_f32) * v1;
    v4 = (this->f0x124_f32 - a3->f0x4_f32) * v1;
    v5 = v3 * v3;
    v6 = v4 * v4 + v5 + v2 * v2;
    v7 = powf(insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v6, 0.0f)), 0, 32), this->f0x1d0_32, v5, v6) /* likely */;
    *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), *(uint128_u *)class_141b8be28__vf97((struct class_141b8be28 *)this, local_28));
    return a2;
}

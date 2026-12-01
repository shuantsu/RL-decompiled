/* sub_1411146f0 @ 0x1411146f0
 * 159 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111473c cos (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411146f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411146f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411146f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411146f0_0) == 20, "");

// 0x1411146f0 sub_1411146f0 (159 bytes)
// likely: the result (heuristic)
float sub_1411146f0(struct s_1411146f0_0 *a1)
{
    float v1;
    uint128_t v2, v5;
    uint32_t v3, v4;

    v1 = a1->f0x8_f32;
    if (v1 > 0.0f) {
        v2 = (uint128_t)as_u32(f32_min_x86(a1->f0x10_f32 / v1, 1.0f));
    } else {
        v2 = 0x3f800000;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        v4 = as_u32((a1->f0x4_f32 - a1->f0x0_f32) * as_f32((uint32_t)v2) + a1->f0x0_f32);
    } else {
        if (v3 == 1) {
            v5 = cos(v3, v1, v2) /* likely */;
            return (1.0f - (float)as_f64((uint64_t)v5)) * 0.5f * (a1->f0x4_f32 - a1->f0x0_f32) + a1->f0x0_f32;
        }
        v4 = 0;
    }
    return as_f32(v4);
}

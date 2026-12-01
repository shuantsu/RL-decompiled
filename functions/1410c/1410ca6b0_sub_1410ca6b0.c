/* sub_1410ca6b0 @ 0x1410ca6b0
 * 190 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ca6ff pow (import)
 *   0x1410ca70b log10 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410ca6b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ca6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca6b0_0) == 12, "");

// 0x1410ca6b0 sub_1410ca6b0 (190 bytes)
// likely: the result; parameter a4 (heuristic)
float sub_1410ca6b0(struct s_1410ca6b0_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5)
{
    uint64_t r8; // = r8 at entry
    double v1, v3, v4;
    uint128_t v2;
    float v5;

    v1 = (double)a2 * (double)(int64_t)(uint64_t)a4;
    v2 = pow(10.0, (double)(int64_t)(uint64_t)a5 * -3.0 / v1, r8, v1) /* likely */;
    v3 = (double)a3;
    v4 = f64_min_x86(as_f64((uint64_t)log10() /* likely */) * 0.5756462732485116 * (1.0 - v3 * v3), 0.999);
    a1->f0x4_32 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - v4) * as_f64((uint64_t)v2)), 0, 64));
    v5 = (float)as_f64(as_u64(v4) ^ 0x8000000000000000);
    a1->f0x8_f32 = v5;
    return v5;
}

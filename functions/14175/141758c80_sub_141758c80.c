/* sub_141758c80 @ 0x141758c80
 * 52 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758ca2 atan2f (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141758c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141758c80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758c80_0) == 12, "");

// 0x141758c80 sub_141758c80 (52 bytes)
// likely: the result (heuristic)
float sub_141758c80(struct s_141758c80_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = as_f32((uint32_t)atan2f(a1->f0x8_32, f32_sqrt(v2 * v2 + v1 * v1)) /* likely */) * 57.295776f;
    return v3;
}

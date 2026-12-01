/* sub_141758c40 @ 0x141758c40
 * 51 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758c61 atan2f (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141758c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141758c40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758c40_0) == 8, "");

// 0x141758c40 sub_141758c40 (51 bytes)
// likely: the result (heuristic)
float sub_141758c40(struct s_141758c40_0 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = a1->f0x4_f32;
    if (f32_lessgreater(v1, 0.0f) || f32_lessgreater(0.0f, a1->f0x0_f32)) {
        v2 = atan2f((uint128_t)a1->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1) /* likely */;
        v3 = as_u32(as_f32((uint32_t)v2) * 57.295776f);
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

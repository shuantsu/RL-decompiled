/* sub_140374fc0 @ 0x140374fc0
 * 80 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140375002 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_140374fc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140374fc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374fc0_0) == 12, "");

// 0x140374fc0 sub_140374fc0 (80 bytes)
// likely: the result (heuristic)
double sub_140374fc0(struct s_140374fc0_0 *a1)
{
    float v1, v2, v3, v4, v5;
    uint128_t v6, v7;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v5, v4) /* likely */;
        return as_f64((uint64_t)insert128(v7, as_u32((float)as_f64((uint64_t)v7)), 0, 32));
    }
    return as_f64(v_fconvert64to32x2(v_fsqrt64x2(v6)));
}

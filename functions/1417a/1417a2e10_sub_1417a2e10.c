/* sub_1417a2e10 @ 0x1417a2e10
 * 216 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2e19 rand (import)
 *   0x1417a2e3c rand (import)
 *   0x1417a2e60 rand (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417a2e10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a2e10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2e10_0) == 12, "");

// 0x1417a2e10 sub_1417a2e10 (216 bytes)
// likely: the result (heuristic)
struct s_1417a2e10_0 *sub_1417a2e10(struct s_1417a2e10_0 *a1)
{
    float v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f - 0.5f;
    a1->f0x0_f32 = v1;
    v2 = (float)(int64_t)(uint64_t)(uint32_t)rand(v1) /* likely */ * 3.051851e-5f - 0.5f;
    a1->f0x4_f32 = v2;
    v3 = rand(v2) /* likely */;
    v4 = a1->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = (float)(int64_t)(uint64_t)(uint32_t)v3 * 3.051851e-5f - 0.5f;
    a1->f0x8_f32 = v6;
    v7 = v5 * v5 + v4 * v4 + v6 * v6;
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = 1.0f / f32_sqrt(v7);
        a1->f0x0_f32 = v5 * v8;
        a1->f0x4_f32 = v4 * v8;
        a1->f0x8_f32 = v6 * v8;
    }
    return a1;
}

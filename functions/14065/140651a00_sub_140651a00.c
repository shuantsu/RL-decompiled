/* sub_140651a00 @ 0x140651a00
 * 73 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140651a0d rand (import)
 *   0x140651a2f rand (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140651a00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140651a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651a00_0) == 617, "");

// 0x140651a00 sub_140651a00 (73 bytes)
// likely: the result (heuristic)
float sub_140651a00(struct s_140651a00_0 *a1)
{
    float v1, v2;

    if ((a1->f0x268_8 & 1) == 0) {
        v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f;
        return v1;
    }
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f + 1000.0f;
    return v2;
}

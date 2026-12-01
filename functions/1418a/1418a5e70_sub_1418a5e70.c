/* sub_1418a5e70 @ 0x1418a5e70
 * 88 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a5e86 sub_141862a30
 *   0x1418a5e94 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418a5e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5e70_0) == 16, "");

// 0x1418a5e70 sub_1418a5e70 (88 bytes)
// likely: the result (heuristic)
float sub_1418a5e70(struct s_1418a5e70_0 *a1)
{
    uint128_t v1;
    float v2, v3;

    sub_141862a30(a1->f0xc_32, 2, /*out xmm0*/ &v1);
    v2 = as_f32((uint32_t)VCALL(a1, 78)(a1) /* likely */);
    if (!f32_lessgreater(v2, 0.0f)) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f / v2;
    }
    return v3 * as_f32((uint32_t)v1) * v3 * v3;
}

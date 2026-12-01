/* sub_1414f4480 @ 0x1414f4480
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4484 sub_141536b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1414f4480(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141536b40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141536b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f4480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4480_32) == 36, "");

// 0x1414f4480 sub_1414f4480 (48 bytes)
// likely: the result (heuristic)
float sub_1414f4480(struct s_141536b40_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_141536b40(a1) + 35);
    if (v1 != 0) {
        return as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) / 255.0f;
    }
    return 0.0f;
}

/* sub_1414f5cc0 @ 0x1414f5cc0
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5ccb sub_141491e00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1414f5cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5cc0_0) == 232, "");

struct s_141491e00_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f5cc0 sub_1414f5cc0 (39 bytes)
// likely: the result (heuristic)
double sub_1414f5cc0(struct s_1414f5cc0_0 *a1)
{
    double v1;

    v1 = (double)(int64_t)(uint64_t)(uint32_t)sub_141491e00(a1->f0xe0_64) * 0.05;
    return v1;
}

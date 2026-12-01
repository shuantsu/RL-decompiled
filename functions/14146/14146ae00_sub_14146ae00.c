/* sub_14146ae00 @ 0x14146ae00
 * 33 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ae0b sub_1414926e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_14146ae00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146ae00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414926e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae00_0) == 232, "");

struct s_1414926e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146ae00 sub_14146ae00 (33 bytes)
// likely: the result (heuristic)
double sub_14146ae00(struct s_14146ae00_0 *a1)
{
    uint128_t v1;

    sub_1414926e0(a1->f0xe0_64, /*out xmm0*/ &v1);
    return (double)(as_f32((uint32_t)v1) * 0.05f);
}

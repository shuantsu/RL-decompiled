/* sub_14045a880 @ 0x14045a880
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a895 sub_14057c700
 *   0x14045a8a6 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b90ec8 slot 10, class_141be36d8 slot 10
 * vtable slots:
 *   slot 10 of 0x141b90ec8 vtable_141b90ec8 [code]
 *   slot 10 of 0x141be36d8 vtable_141be36d8 [code]
 * interface:
 *   signature: i32@rax sub_14045a880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14045a880 sub_14045a880 (61 bytes)
// likely: the result (heuristic)
int32_t sub_14045a880(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140560eb0(a2, (void *)a1 + 280) /* likely */;
    return v1;
}

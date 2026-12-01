/* sub_14045ae10 @ 0x14045ae10
 * 212 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045ae2a sub_14057c700
 *   0x14045ae3e sub_140a89850
 *   0x14045ae4a sub_140560eb0
 *   0x14045ae56 sub_140560eb0
 *   0x14045ae62 sub_140560eb0
 *   0x14045ae6e sub_140560eb0
 *   0x14045ae7d sub_140560fb0
 *   0x14045ae8c sub_140560eb0
 *   0x14045ae9b sub_140560eb0
 *   0x14045aeaa sub_140560eb0
 *   0x14045aeb9 sub_140560eb0
 *   0x14045aec8 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93210 slot 10, class_141b93310 slot 10
 * vtable slots:
 *   slot 10 of 0x141b93210 vtable_141b93210 [code]
 *   slot 10 of 0x141b93310 vtable_141b93310 [code]
 * interface:
 *   signature: i32@rax sub_14045ae10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14045ae10 sub_14045ae10 (212 bytes)
// likely: the result (heuristic)
int32_t sub_14045ae10(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89850(a2, (void *)a1 + 312) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 420) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 426) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 432) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 438) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 444) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 450) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 456) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 462) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 472) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 478) /* likely */;
    return v1;
}

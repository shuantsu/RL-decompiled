/* sub_14045a5f0 @ 0x14045a5f0
 * 211 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a605 sub_14057c700
 *   0x14045a616 sub_140a89910
 *   0x14045a625 sub_140560eb0
 *   0x14045a634 sub_140560eb0
 *   0x14045a643 sub_140560fb0
 *   0x14045a652 sub_140560fb0
 *   0x14045a661 sub_140560eb0
 *   0x14045a670 sub_140560eb0
 *   0x14045a67f sub_140560eb0
 *   0x14045a68e sub_140560eb0
 *   0x14045a69d sub_140560eb0
 *   0x14045a6ac sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93768 slot 10, class_141b937e8 slot 10, class_141b93a28 slot 10, class_141b93a98 slot 10
 * vtable slots:
 *   slot 10 of 0x141b93768 vtable_141b93768 [code]
 *   slot 10 of 0x141b937e8 vtable_141b937e8 [code]
 *   slot 10 of 0x141b93a28 vtable_141b93a28 [code]
 *   slot 10 of 0x141b93a98 vtable_141b93a98 [code]
 * interface:
 *   signature: i32@rax sub_14045a5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14045a5f0 sub_14045a5f0 (211 bytes)
// likely: the result (heuristic)
int32_t sub_14045a5f0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 378) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 426) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 456) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 432) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 438) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 444) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 450) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 462) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 468) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 480) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 486) /* likely */;
    return v1;
}

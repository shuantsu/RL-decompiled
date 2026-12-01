/* sub_14057bf70 @ 0x14057bf70
 * 271 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057bf85 sub_14057c700
 *   0x14057bf96 sub_140a89910
 *   0x14057bfa5 sub_140560eb0
 *   0x14057bfb4 sub_140560eb0
 *   0x14057bfc3 sub_140560fb0
 *   0x14057bfd2 sub_140560fb0
 *   0x14057bfe1 sub_140560eb0
 *   0x14057bff0 sub_140560eb0
 *   0x14057bfff sub_140560eb0
 *   0x14057c00e sub_140560eb0
 *   0x14057c01d sub_140560eb0
 *   0x14057c02c sub_140560eb0
 *   0x14057c03b sub_140560eb0
 *   0x14057c04a sub_140560eb0
 *   0x14057c059 sub_140560eb0
 *   0x14057c068 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01e38 slot 10, class_141c01f88 slot 10
 * vtable slots:
 *   slot 10 of 0x141c01e38 vtable_141c01e38 [code]
 *   slot 10 of 0x141c01f88 vtable_141c01f88 [code]
 * interface:
 *   signature: i32@rax sub_14057bf70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14057bf70 sub_14057bf70 (271 bytes)
// likely: the result (heuristic)
int32_t sub_14057bf70(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 346) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 394) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 424) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 400) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 406) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 412) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 418) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 430) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 436) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 448) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 454) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 464) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 470) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 476) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 482) /* likely */;
    return v1;
}

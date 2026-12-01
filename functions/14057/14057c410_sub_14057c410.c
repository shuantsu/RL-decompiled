/* sub_14057c410 @ 0x14057c410
 * 272 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c42a sub_14057c700
 *   0x14057c43e sub_140a89850
 *   0x14057c44a sub_140560eb0
 *   0x14057c456 sub_140560eb0
 *   0x14057c462 sub_140560eb0
 *   0x14057c46e sub_140560eb0
 *   0x14057c47d sub_140560fb0
 *   0x14057c48c sub_140560eb0
 *   0x14057c49b sub_140560eb0
 *   0x14057c4aa sub_140560eb0
 *   0x14057c4b9 sub_140560eb0
 *   0x14057c4c8 sub_140560eb0
 *   0x14057c4d7 sub_140560eb0
 *   0x14057c4e6 sub_140560eb0
 *   0x14057c4f5 sub_140560eb0
 *   0x14057c504 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01cc0 slot 10, class_141c01d48 slot 10, class_141c01dc0 slot 10
 * vtable slots:
 *   slot 10 of 0x141c01cc0 vtable_141c01cc0 [code]
 *   slot 10 of 0x141c01d48 vtable_141c01d48 [code]
 *   slot 10 of 0x141c01dc0 vtable_141c01dc0 [code]
 * interface:
 *   signature: i32@rax sub_14057c410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14057c410 sub_14057c410 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14057c410(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89850(a2, (void *)a1 + 408) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 516) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 522) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 528) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 534) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 540) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 546) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 552) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 558) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 592) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 598) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 568) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 574) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 580) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 586) /* likely */;
    return v1;
}

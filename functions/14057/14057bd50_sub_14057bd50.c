/* sub_14057bd50 @ 0x14057bd50
 * 271 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057bd65 sub_14057c700
 *   0x14057bd76 sub_140a89910
 *   0x14057bd85 sub_140560eb0
 *   0x14057bd94 sub_140560eb0
 *   0x14057bda3 sub_140560fb0
 *   0x14057bdb2 sub_140560fb0
 *   0x14057bdc1 sub_140560eb0
 *   0x14057bdd0 sub_140560eb0
 *   0x14057bddf sub_140560eb0
 *   0x14057bdee sub_140560eb0
 *   0x14057bdfd sub_140560eb0
 *   0x14057be0c sub_140560eb0
 *   0x14057be1b sub_140560eb0
 *   0x14057be2a sub_140560eb0
 *   0x14057be39 sub_140560eb0
 *   0x14057be48 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01f18 slot 10, class_141c02068 slot 10
 * vtable slots:
 *   slot 10 of 0x141c01f18 vtable_141c01f18 [code]
 *   slot 10 of 0x141c02068 vtable_141c02068 [code]
 * interface:
 *   signature: i32@rax sub_14057bd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14057bd50 sub_14057bd50 (271 bytes)
// likely: the result (heuristic)
int32_t sub_14057bd50(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 442) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 490) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 520) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 496) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 502) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 508) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 514) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 526) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 532) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 544) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 550) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 560) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 566) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 572) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 578) /* likely */;
    return v1;
}
